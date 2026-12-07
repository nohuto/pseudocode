/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall COperationStatusTile::OnAnimationTerminated(__int64 a1, int a2, __int64 a3)
{
  int v7; // [rsp+30h] [rbp-29h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  int v9; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-9h] BYREF
  int *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  int *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  int *v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 20);
    v7 = *(_DWORD *)(a1 + 508);
    v11 = &v7;
    v13 = &v8;
    v15 = &v9;
    v8 = a2;
    v12 = 4LL;
    v14 = 4LL;
    v16 = 4LL;
    McGenEventWrite_EtwEventWriteTransfer(a1, &OperationManager_TileAnimation_Terminated_Info, a3, 4u, &v10);
  }
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
  {
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, a2, a3);
  }
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 200));
  if ( *(_DWORD *)(a3 + 20) == 3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  }
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
