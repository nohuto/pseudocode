/*
 * XREFs of ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1804305F4
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18033AF44 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1804306B4 (-StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x180430728 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x180430938 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x180430964 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIM.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180430A38 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
        __int64 a1,
        unsigned int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3,
        __int64 a4)
{
  ULONGLONG TickCount64; // rbp
  int inited; // ebx

  TickCount64 = GetTickCount64();
  inited = CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
             a3);
  if ( inited < 0
    || (inited = CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(a1, a2, a4), inited < 0)
    || (inited = CopyTileAnimationUtils::CTileAnimator::StartAnimation(
                   *(CopyTileAnimationUtils::CTileAnimator **)a1,
                   TickCount64),
        inited < 0)
    || ((***(void (__fastcall ****)(_QWORD, _QWORD, __int64))(a1 + 24))(
          *(_QWORD *)(a1 + 24),
          a2,
          *(_QWORD *)(a1 + 8) + 80LL),
        inited = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
                   (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                   TickCount64),
        inited < 0) )
  {
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup((CopyTileAnimationUtils::CTileAnimationManager *)a1);
  }
  return (unsigned int)inited;
}
