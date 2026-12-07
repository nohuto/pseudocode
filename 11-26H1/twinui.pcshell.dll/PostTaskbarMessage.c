/*
 * XREFs of ?PostTaskbarMessage@@YAXI_K_J@Z
 * Callers:
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PostTaskbarMessage(__int64 a1, WPARAM a2, LPARAM a3)
{
  HWND WindowW; // rax

  WindowW = (HWND)qword_180932CA0;
  if ( !qword_180932CA0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    qword_180932CA0 = (__int64)WindowW;
  }
  PostMessageW(WindowW, 0x5D1u, a2, a3);
}
