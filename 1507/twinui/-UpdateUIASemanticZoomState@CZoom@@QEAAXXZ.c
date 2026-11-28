/*
 * XREFs of ?UpdateUIASemanticZoomState@CZoom@@QEAAXXZ @ 0x18011D790
 * Callers:
 *     ?SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z @ 0x18011AC40 (-SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CZoom::UpdateUIASemanticZoomState(CZoom *this)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( *((_QWORD *)this + 34) )
  {
    LOBYTE(v1) = *((float *)this + 6) < 0.99900001;
    DirectUI::SemanticZoomToggle::UpdateToggleState(*((_QWORD *)this + 34), v1, *((_BYTE *)this + 212) & 1);
  }
}
