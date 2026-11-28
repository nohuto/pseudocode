/*
 * XREFs of ?IsWindowRelatedForFullscreen@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@0@Z @ 0x18057882C
 * Callers:
 *     ?IsWindowRelatedtoRudeWindow@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B780 (-IsWindowRelatedtoRudeWindow@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopFullscreenHelpers::IsWindowRelatedForFullscreen(HWND hWnd, HWND a2, HWND a3)
{
  char v5; // bl
  DWORD WindowThreadProcessId; // edi

  v5 = 0;
  if ( !(unsigned int)SHIsChildOrSelf(hWnd, a2) )
    return 1;
  WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0LL);
  if ( WindowThreadProcessId )
    return WindowThreadProcessId == GetWindowThreadProcessId(a2, 0LL);
  return v5;
}
