/*
 * XREFs of ?CreateVisualGroupProxy@CCompositor@@QEAAJPEAPEAVCVisualGroupProxy@@@Z
 * Callers:
 *     ?OnModifyWindowFilterList@CMagnifier@@QEAAJPEBUMAGN_FILTERLIST@@@Z
 * Callees:
 *     ??$Create@VCVisualGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCVisualGroupProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateVisualGroupProxy(struct IDwmChannel **this, struct CVisualGroupProxy **a2)
{
  return CResourceProxy::Create<CVisualGroupProxy>(this[3], a2);
}
