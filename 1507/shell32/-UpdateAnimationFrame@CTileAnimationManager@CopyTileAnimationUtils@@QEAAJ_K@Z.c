/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x180430728
 * Callers:
 *     ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x180337140 (-UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1804305F4 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042FBF8 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1804307D0 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator **this,
        unsigned __int64 a2)
{
  int updated; // ebp
  CopyTileAnimationUtils::CTileAnimator *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r9
  __int64 v7; // rdx

  updated = 0;
  v4 = *this;
  v5 = *(_QWORD *)v4;
  if ( !*(_QWORD *)v4 || (v6 = *(_QWORD **)(v5 + 104)) == 0LL || *v6 <= a2 - *(_QWORD *)(v5 + 72) )
  {
    v7 = 1LL;
    goto LABEL_8;
  }
  updated = CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(v4, a2);
  if ( updated < 0 )
  {
    v7 = 2LL;
LABEL_8:
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation((__int64)this, (struct DirectUI::Element *)v7);
    return (unsigned int)updated;
  }
  (*(void (__fastcall **)(CopyTileAnimationUtils::CTileAnimator *, _QWORD, __int64))(*(_QWORD *)this[3] + 8LL))(
    this[3],
    *(unsigned int *)this[1],
    (__int64)this[1] + 80);
  return (unsigned int)updated;
}
