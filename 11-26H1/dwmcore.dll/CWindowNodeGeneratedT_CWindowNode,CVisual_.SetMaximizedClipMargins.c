/*
 * XREFs of ?SetMaximizedClipMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetMaximizedClipMargins(__int64 a1, _OWORD *a2)
{
  *(_OWORD *)(a1 + 748) = *a2;
  CVisual::ClearContentTreeDataCaches((CVisual *)a1);
  CVisual::PropagateFlags(a1, 5u);
  return 0LL;
}
