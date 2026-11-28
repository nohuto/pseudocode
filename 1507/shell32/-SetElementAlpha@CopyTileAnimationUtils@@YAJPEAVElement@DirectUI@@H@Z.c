/*
 * XREFs of ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x180430394
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1804307D0 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180430A38 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyTileAnimationUtils::SetElementAlpha(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( this )
    return DirectUI::Element::SetAlpha(this, (_DWORD)a2);
  return result;
}
