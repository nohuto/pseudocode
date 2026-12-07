/*
 * XREFs of ?CreateSpriteVisualProxy@CCompositor@@QEAAJPEAPEAVCSpriteVisualProxy@@@Z
 * Callers:
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 * Callees:
 *     ??$Create@VCSpriteVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCSpriteVisualProxy@@@Z
 */

__int64 __fastcall CCompositor::CreateSpriteVisualProxy(struct IDwmChannel **this, struct CSpriteVisualProxy **a2)
{
  return CResourceProxy::Create<CSpriteVisualProxy>(this[3], a2);
}
