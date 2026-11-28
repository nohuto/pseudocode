/*
 * XREFs of ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801CECC0
 * Callers:
 *     <none>
 * Callees:
 *     s_ShouldDisableTouchWhenFullscreen @ 0x18000AC94 (s_ShouldDisableTouchWhenFullscreen.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::HandleEdgeGesturePrefChanged(CEdgeUiManager *this, HWND a2)
{
  char ShouldDisableTouchWhenFullscreen; // bl
  char *v3; // rdi
  char v5; // bp
  unsigned int v6; // edx

  ShouldDisableTouchWhenFullscreen = 0;
  v3 = (char *)this - 144;
  if ( !a2 )
  {
    v6 = 8;
    goto LABEL_7;
  }
  v5 = v3[255];
  if ( *((_BYTE *)this + 108) )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a2);
  *((_BYTE *)this + 111) = ShouldDisableTouchWhenFullscreen;
  if ( ShouldDisableTouchWhenFullscreen != v5 )
  {
    v6 = 7;
LABEL_7:
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v3, v6);
  }
  return 0LL;
}
