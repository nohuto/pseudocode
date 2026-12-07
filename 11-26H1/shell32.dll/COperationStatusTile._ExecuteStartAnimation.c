/*
 * XREFs of ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall COperationStatusTile::_ExecuteStartAnimation(__int64 a1, unsigned int a2)
{
  int started; // esi
  _QWORD *v5; // rcx
  unsigned int v6; // ebx
  CopyTileAnimationUtils *v7; // rcx
  struct DirectUI::Element *v8; // r8
  struct DirectUI::Element *v9; // r8
  struct DirectUI::Element *v10; // r8
  struct DirectUI::Element *v11; // r8
  _BYTE v13[8]; // [rsp+20h] [rbp-98h] BYREF
  bool v14[8]; // [rsp+28h] [rbp-90h]
  bool v15[8]; // [rsp+30h] [rbp-88h]
  bool v16[8]; // [rsp+38h] [rbp-80h]
  bool v17[8]; // [rsp+48h] [rbp-70h]
  bool v18; // [rsp+82h] [rbp-36h]
  bool v19; // [rsp+83h] [rbp-35h]

  started = -2147467259;
  memset_0(v13, 0, 0x70uLL);
  if ( (***(unsigned __int8 (__fastcall ****)(_QWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 512) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 512) + 32LL),
         a2,
         (a1 + 24) & -(__int64)(a1 != 0)) )
  {
    v5 = *(_QWORD **)(a1 + 512);
    if ( *v5 )
    {
      CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation((__int64)v5, (struct DirectUI::Element *)6);
    }
    started = COperationStatusTile::_PrepareAnimationData(
                (COperationStatusTile *)a1,
                a2,
                (struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *)v13);
    if ( started >= 0 )
    {
      started = CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
                  *(_QWORD *)(a1 + 512),
                  a2,
                  (struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *)v13,
                  (a1 + 24) & -(__int64)(a1 != 0));
      if ( started < 0 )
      {
        CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(*(_QWORD *)(a1 + 512), 8);
        LOBYTE(v7) = 1;
        CopyTileAnimationUtils::ShowAnimationElement(v7, *(__int64 *)v14, v8);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, *(__int64 *)v15, v9);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, *(__int64 *)v16, v10);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, *(__int64 *)v17, v11);
        if ( a2 - 3 <= 1 )
        {
          COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)a1, v18);
          COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)a1, v19);
        }
      }
      else
      {
        v6 = a2 - 2;
        if ( v6 )
        {
          if ( v6 == 1 && !*(_BYTE *)(a1 + 520) )
          {
            COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)a1, 0LL);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
          }
        }
        else
        {
          COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)a1);
        }
      }
    }
  }
  return (unsigned int)started;
}
