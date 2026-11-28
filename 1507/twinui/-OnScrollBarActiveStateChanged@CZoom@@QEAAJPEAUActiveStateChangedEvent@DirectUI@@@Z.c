/*
 * XREFs of ?OnScrollBarActiveStateChanged@CZoom@@QEAAJPEAUActiveStateChangedEvent@DirectUI@@@Z @ 0x18011DFB0
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z @ 0x18011D7AC (-SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z.c)
 */

__int64 __fastcall CZoom::OnScrollBarActiveStateChanged(CZoom *this, struct DirectUI::ActiveStateChangedEvent *a2)
{
  unsigned int v2; // r9d
  int v4; // edx

  v2 = 1;
  switch ( *((_DWORD *)a2 + 9) )
  {
    case 1:
      v4 = *((_DWORD *)this + 64) | 1;
      return (unsigned int)CZoom::SetSemanticZoomButtonState((__int64)this, v4, 0);
    case 2:
      v4 = *((_DWORD *)this + 64) & 0xFFFFFFF4 | 8;
      return (unsigned int)CZoom::SetSemanticZoomButtonState((__int64)this, v4, 0);
    case 3:
      v4 = *((_DWORD *)this + 64) | 2;
      return (unsigned int)CZoom::SetSemanticZoomButtonState((__int64)this, v4, 0);
  }
  return v2;
}
