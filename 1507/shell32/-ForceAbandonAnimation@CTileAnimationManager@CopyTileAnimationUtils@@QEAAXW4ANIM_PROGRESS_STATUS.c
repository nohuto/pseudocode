/*
 * XREFs of ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18042FB78
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18033AF44 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimator@0@@Z @ 0x18042F920 (--$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAni.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x180430938 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

void __fastcall CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(__int64 a1, int a2)
{
  unsigned int *v3; // r14
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = a2;
    v3 = *(unsigned int **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = v3;
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup((CopyTileAnimationUtils::CTileAnimationManager *)a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v3,
      v3 + 20);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(&v4);
  }
}
