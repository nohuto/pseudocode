/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00252EC (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C003FC44 (TxfApplyChangesToTxfFcb.c)
 *     TxfCompleteRequest @ 0x1C0040134 (TxfCompleteRequest.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01B840C (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  v3 = *a2;
  if ( a3 || (*(_DWORD *)(v3 + 16) & 0xFFFFFF00) == 0 )
  {
    *a2 = 0LL;
    v4 = *(void **)(v3 + 8);
    v5 = *(_DWORD *)(v3 + 16) & 0xF;
    v13 = (__int64)v4;
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 2 )
          {
            if ( *(_QWORD *)(v3 + 24) )
              TxfDereferenceTransaction((__int64 *)(v3 + 24), 0);
            v9 = *(_QWORD *)(v3 + 32);
            if ( v9 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(PVOID *)(v3 + 32));
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction(&v13, 0);
        }
      }
      else
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTxfScb(v4, a2);
      }
    }
    else
    {
      TxfDereferenceTxfFcb(v4);
    }
    v10 = (_QWORD *)(v3 + 56);
    v11 = *(_QWORD *)(v3 + 56);
    v12 = *(_QWORD **)(v3 + 64);
    if ( *(_QWORD *)(v11 + 8) != v3 + 56 || (_QWORD *)*v12 != v10 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v10 = v10;
    if ( (*(_DWORD *)(v3 + 16) & 0x10) == 0 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList, (PVOID)v3);
  }
}
