/*
 * XREFs of ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1805787BC
 * Callers:
 *     ?IsWindowRelatedtoRudeWindow@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B780 (-IsWindowRelatedtoRudeWindow@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?IsWindowRude@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B800 (-IsWindowRude@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?IsValidDesktopWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x180578800 (-IsValidDesktopWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 */

char __fastcall DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(DesktopFullscreenHelpers *hWnd, HWND a2)
{
  char v3; // bl

  v3 = 0;
  if ( DesktopFullscreenHelpers::IsValidDesktopWindow(hWnd, a2) )
    return GetPropW((HWND)hWnd, L"NonRudeHWND") == 0LL;
  return v3;
}
