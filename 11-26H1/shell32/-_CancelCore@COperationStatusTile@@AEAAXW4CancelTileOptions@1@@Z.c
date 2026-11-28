/*
 * XREFs of ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803F8810
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1801E2E1C (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?Cancel@COperationStatusTile@@UEAAJXZ @ 0x1803F2D70 (-Cancel@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x1800CD928 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803FE278 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1803FED88 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_CancelCore(__int64 a1, int a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2 == 1;
  if ( *(_BYTE *)(a1 + 528) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 360) + 56LL))(
               *(_QWORD *)(a1 + 360),
               (a1 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
  }
  else
  {
    v5 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5) )
    {
      if ( *(_DWORD *)(a1 + 208) == 2 )
        *(_QWORD *)(a1 + 376) = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(0LL, 4LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360));
      COperationStatusTile::_SetStateMachineUserEvent(a1, 1LL);
      if ( *(_DWORD *)(a1 + 216) == 10 )
        COperationStatusTile::_SetStateMachineOperationTileEvent(a1, 4);
    }
    *(_BYTE *)(a1 + 528) = 1;
    result = COperationStatusTile::Release((COperationStatusTile *)a1);
  }
  *(_BYTE *)(a1 + 521) = v3;
  return result;
}
