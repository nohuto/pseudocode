/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_N@Z @ 0x180244BC8
 * Callers:
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1802A2A18 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800F9418 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800F94DC (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?UpdateXamlViewSize@CDesktopBrowser@@IEAAJXZ @ 0x180243B0C (-UpdateXamlViewSize@CDesktopBrowser@@IEAAJXZ.c)
 *     ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ @ 0x180244C54 (-IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(HWND *this)
{
  CDesktopBrowser *v2; // rcx
  CDesktopBrowser *v3; // rcx
  HWND Listview; // rax
  __int64 v5; // rdx
  int updated; // ebx
  __int64 v7; // rdx
  HWND v9; // rax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CDesktopBrowser::IsXamlDesktopControllerEnabled((CDesktopBrowser *)this) )
  {
    if ( (int)CDesktopBrowser::UpdateXamlViewSize((CDesktopBrowser *)this) < 0 )
    {
      Listview = (HWND)CDesktopBrowser::_GetListview(v3, this[19]);
      updated = CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v5, Listview);
      if ( updated < 0 )
      {
        v7 = 2669LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
    }
  }
  else
  {
    v9 = (HWND)CDesktopBrowser::_GetListview(v2, this[19]);
    updated = CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v10, v9);
    if ( updated < 0 )
    {
      v7 = 2674LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
