/*
 * XREFs of ?CreateCombinedGeometryProxy@CCompositor@@QEAAJPEAPEAVCCombinedGeometryProxy@@@Z
 * Callers:
 *     ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 * Callees:
 *     ??$Create@VCCombinedGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCCombinedGeometryProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateCombinedGeometryProxy(
        struct IDwmChannel **this,
        struct CCombinedGeometryProxy **a2)
{
  return CResourceProxy::Create<CCombinedGeometryProxy>(this[3], a2);
}
