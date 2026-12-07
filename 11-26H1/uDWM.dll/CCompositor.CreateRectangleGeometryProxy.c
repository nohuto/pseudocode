/*
 * XREFs of ?CreateRectangleGeometryProxy@CCompositor@@QEAAJPEAPEAVCRectangleGeometryProxy@@@Z
 * Callers:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJAEBUD2D_POINTANDSIZE_L@@MPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 * Callees:
 *     ??$Create@VCRectangleGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRectangleGeometryProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateRectangleGeometryProxy(
        struct IDwmChannel **this,
        struct CRectangleGeometryProxy **a2)
{
  return CResourceProxy::Create<CRectangleGeometryProxy>(this[3], a2);
}
