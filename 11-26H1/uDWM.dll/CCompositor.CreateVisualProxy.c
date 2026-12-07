/*
 * XREFs of ?CreateVisualProxy@CCompositor@@QEAAJPEAPEAVCVisualProxy@@@Z
 * Callers:
 *     ?Initialize@CVisual@@MEAAJXZ
 * Callees:
 *     ??$Create@VCVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCVisualProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateVisualProxy(CCompositor *this, struct CVisualProxy **a2)
{
  return CResourceProxy::Create<CVisualProxy>(*((_QWORD *)this + 3), (unsigned int **)a2);
}
