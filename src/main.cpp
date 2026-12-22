// FTXUI reference guide: https://arthursonzogni.github.io/FTXUI/
#include "main.hpp"

int main()
{
    using namespace ftxui;

    auto screen = ScreenInteractive::TerminalOutput();
    auto quit = Button("Quit", screen.ExitLoopClosure());
    auto layout = Container::Vertical({quit});
    auto renderer = Renderer(layout, [&] {
        return vbox({
            text("Hello, World!") | center,
            separator(),
            quit->Render() | center,
        }) | border;
    });

    screen.Loop(renderer);
    return 0;
}
