/*
 * XREFs of ?CreateCursorVisualProxy@CCompositor@@QEAAJPEAPEAVCCursorVisualProxy@@@Z
 * Callers:
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 * Callees:
 *     ??$Create@VCCursorVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCCursorVisualProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateCursorVisualProxy(struct IDwmChannel **this, struct CCursorVisualProxy **a2)
{
  return CResourceProxy::Create<CCursorVisualProxy>(this[3], a2);
}
