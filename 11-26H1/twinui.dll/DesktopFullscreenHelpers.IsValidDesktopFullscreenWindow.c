/*
 * XREFs of ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(HWND hWnd, HWND a2)
{
  char v2; // bl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (unsigned int)GetWindowBand((__int64)hWnd, (__int64)&v5)
    && v5 == 1
    && !GetPropW(hWnd, L"NonRudeHWND")
    && !GetPropW(hWnd, L"LivePreviewWindow")
    && !(unsigned int)IsShellManagedWindow((__int64)hWnd)
    || GetPropW(hWnd, L"TreatAsDesktopFullscreen") )
  {
    return 1;
  }
  return v2;
}
