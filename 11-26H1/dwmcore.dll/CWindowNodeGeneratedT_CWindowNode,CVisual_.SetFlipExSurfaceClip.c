/*
 * XREFs of ?SetFlipExSurfaceClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCGeometry@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetFlipExSurfaceClip(
        struct CResource **this,
        struct CResource *a2)
{
  if ( a2 != this[100] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)this, this + 100, a2);
    CVisual::ClearContentTreeDataCaches((CVisual *)this);
    CVisual::PropagateFlags((__int64)this, 5u);
  }
  return 0LL;
}
