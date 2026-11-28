/*
 * XREFs of ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x18009A9E0
 * Callers:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18009A9D0 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(HWND hWnd, HWND a2)
{
  char v2; // bl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (unsigned int)GetWindowBand(hWnd, &v5)
    && v5 == 1
    && !GetPropW(hWnd, L"NonRudeHWND")
    && !GetPropW(hWnd, L"LivePreviewWindow")
    && !(unsigned int)IsShellManagedWindow(hWnd)
    || GetPropW(hWnd, L"TreatAsDesktopFullscreen") )
  {
    return 1;
  }
  return v2;
}
