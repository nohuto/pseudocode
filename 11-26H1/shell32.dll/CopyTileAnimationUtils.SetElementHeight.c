/*
 * XREFs of ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementHeight(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  unsigned int v2; // ebx
  struct DirectUI::Element *v4; // rax

  v2 = (unsigned int)a2;
  v4 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2);
  return CopyTileAnimationUtils::SetElementIntValue(this, v4, (const struct DirectUI::PropertyInfo *const)v2);
}
