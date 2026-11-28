/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803F5210
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803F976C (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804D131C (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusTile::OnAnimationTerminated(__int64 a1, unsigned int a2, __int64 a3)
{
  int v7; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-21h] BYREF
  int v9; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-9h] BYREF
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
    v13 = (int *)&v8;
    v15 = &v9;
    v8 = a2;
    v12 = 4LL;
    v14 = 4LL;
    v16 = 4LL;
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &OperationManager_TileAnimation_Terminated_Info,
      a3,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, a2, a3);
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 200));
  if ( *(_DWORD *)(a3 + 20) == 3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
