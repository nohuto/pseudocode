/*
 * XREFs of ?CreateRgnGeometryProxy@CCompositor@@QEAAJPEAPEAVCRgnGeometryProxy@@@Z
 * Callers:
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$Create@VCRgnGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRgnGeometryProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateRgnGeometryProxy(struct IDwmChannel **this, struct CRgnGeometryProxy **a2)
{
  return CResourceProxy::Create<CRgnGeometryProxy>(this[3], a2);
}
