/*
 * XREFs of TxfApplyChangesToTxfFcb @ 0x140245D54
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCompleteRequest @ 0x14001D340 (TxfCompleteRequest.c)
 *     TxfProcessTxfFcbCleanupList @ 0x140025510 (TxfProcessTxfFcbCleanupList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x14002B160 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1400FDB58 (TxfUnchargeQuotaFromTxfFcb.c)
 * Callees:
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1400FBF08 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 */

void __fastcall TxfApplyChangesToTxfFcb(void *a1, __int64 *a2, __int64 a3)
{
  char v3; // r12
  __int64 v5; // rsi
  char v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // ebx
  __int64 *v9; // r15
  void *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = a1;
  v3 = a3;
  v5 = *a2;
  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(*a2 + 16) & 0xFFFFFF00;
  switch ( *(_DWORD *)(*a2 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      if ( !(_BYTE)a3 )
        v8 = *(_DWORD *)(*a2 + 16) & 0xFFFF0300;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v6 = 1;
      if ( (v8 & 0x10000) != 0 )
      {
        a1 = *(void **)(v5 + 32);
        if ( a1 )
          ExFreePoolWithTag(a1, 0);
      }
      if ( (v8 & 0x200) != 0 )
      {
        v9 = *(__int64 **)(v7 + 64);
        if ( v9 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6312LL));
          v9[1] -= *(_QWORD *)(v5 + 40);
          *(_QWORD *)(*v9 + 16) -= *(_QWORD *)(v5 + 40);
          if ( !v9[1] )
          {
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v9, 1);
            *(_QWORD *)(v7 + 64) = v9[2];
            ExFreeToLookasideListEx(&TxfFcbQuotaInfoLookasideList, v9);
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6312LL));
        }
      }
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 64LL);
      if ( !(_BYTE)a3 )
        v8 = *(_DWORD *)(*a2 + 16) & 0xFFFFFC00;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v6 = 1;
      break;
    case 3:
      if ( !(_BYTE)a3 )
        v8 = *(_DWORD *)(*a2 + 16) & 0xFFFFFD00;
      if ( (v8 & 0x200) != 0 )
      {
        v10 = *(void **)(v5 + 8);
        TxfDereferenceTransaction((__int64 *)&v10, 1);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v8;
  LOBYTE(a3) = v3;
  TxfRemoveTxfFcbCleanupStruct(a1, a2, a3);
  if ( ((unsigned __int8)v6 & (unsigned __int8)-(*a2 != 0)) != 0 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
}
