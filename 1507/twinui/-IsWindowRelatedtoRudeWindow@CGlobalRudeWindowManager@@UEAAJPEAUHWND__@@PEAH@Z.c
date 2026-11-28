/*
 * XREFs of ?IsWindowRelatedtoRudeWindow@CGlobalRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B780
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1805787BC (-IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowRelatedForFullscreen@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@0@Z @ 0x18057882C (-IsWindowRelatedForFullscreen@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@0@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::IsWindowRelatedtoRudeWindow(
        CGlobalRudeWindowManager *this,
        HWND a2,
        int *a3)
{
  HWND v6; // r8
  __int64 v7; // rbx

  *a3 = 0;
  if ( DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(a2, a2) )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      while ( !DesktopFullscreenHelpers::IsWindowRelatedForFullscreen(*(HWND *)(*((_QWORD *)this + 6) + 8 * v7), a2, v6) )
      {
        if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 7) )
          return 0LL;
      }
      *a3 = 1;
    }
  }
  return 0LL;
}
