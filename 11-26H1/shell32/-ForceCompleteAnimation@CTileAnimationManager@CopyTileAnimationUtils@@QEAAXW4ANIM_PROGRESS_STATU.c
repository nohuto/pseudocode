/*
 * XREFs of ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18049E878
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801B42E4 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?ForceClosingTileAnimationToComplete@COperationStatusTile@@UEAAJXZ @ 0x1803F3E30 (-ForceClosingTileAnimationToComplete@COperationStatusTile@@UEAAJXZ.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803F9924 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801E07F4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTILE_ANIMATION_DATA@0@@Z @ 0x18049E784 (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTI.c)
 *     ?IsKeyWithin@CopyTileAnimationUtils@@YA_NPEAVElement@DirectUI@@@Z @ 0x18049EB14 (-IsKeyWithin@CopyTileAnimationUtils@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18049EE58 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(
        __int64 a1,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v3; // rdx
  struct DirectUI::Element *v4; // r8
  bool v5; // cl
  struct DirectUI::Element *v6; // r8
  CopyTileAnimationUtils *v7; // rcx
  struct DirectUI::Element *v8; // r8
  unsigned int *v9; // rbx
  unsigned int *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = (_DWORD)a2;
    v5 = CopyTileAnimationUtils::IsKeyWithin(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL), a2)
      || CopyTileAnimationUtils::IsKeyWithin(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL), v3);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 97LL) = v5;
    CopyTileAnimationUtils::ShowAnimationElement(0LL, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL), v4);
    CopyTileAnimationUtils::ShowAnimationElement(0LL, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL), v6);
    LOBYTE(v7) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v7, *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL), v8);
    v10 = *(unsigned int **)(a1 + 8);
    v9 = v10;
    *(_QWORD *)(a1 + 8) = 0LL;
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup((CopyTileAnimationUtils::CTileAnimationManager *)a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v9,
      v9 + 20);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>((void **)&v10);
  }
}
