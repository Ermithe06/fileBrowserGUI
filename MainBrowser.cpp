#include <wx/wx.h>
#include "fileBrowser.h"  // your generated panel

// Frame that hosts the FileBrowser panel
class MyFrame : public wxFrame
{
public:
    MyFrame()
        : wxFrame(NULL, wxID_ANY, "File Browser", wxDefaultPosition, wxSize(600, 400))
    {
        FileBrowser* panel = new FileBrowser(this);
        wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);
        sizer->Add(panel, 1, wxEXPAND | wxALL, 5);
        SetSizer(sizer);
        Centre();
    }
};

// Application entry point
class MyApp : public wxApp
{
public:
    virtual bool OnInit()
    {
        MyFrame* frame = new MyFrame();
        frame->Show(true);
        return true;
    }
};

// wxWidgets macro to generate WinMain / main
wxIMPLEMENT_APP(MyApp);
