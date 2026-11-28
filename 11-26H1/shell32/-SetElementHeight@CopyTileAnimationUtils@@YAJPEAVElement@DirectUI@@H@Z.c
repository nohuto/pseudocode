/*
 * XREFs of ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18049EC44
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801B4360 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18049EF54 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementHeight(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  unsigned int v2; // ebx
  struct DirectUI::Element *v4; // rax
  int v5; // r9d

  v2 = (unsigned int)a2;
  v4 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2);
  return CopyTileAnimationUtils::SetElementIntValue(this, v4, (const struct DirectUI::PropertyInfo *const)v2, v5);
}
