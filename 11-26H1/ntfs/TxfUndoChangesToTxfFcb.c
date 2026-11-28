/*
 * XREFs of TxfUndoChangesToTxfFcb @ 0x140245A34
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCompleteRequest @ 0x14001D340 (TxfCompleteRequest.c)
 *     TxfProcessTxfFcbCleanupList @ 0x140025510 (TxfProcessTxfFcbCleanupList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x14002B160 (TxfProcessTxfFcbCleanupListInternal.c)
 * Callees:
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1400FBF08 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfTransRemoveTxfFcbFromPendingList @ 0x140112204 (TxfTransRemoveTxfFcbFromPendingList.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 */

void __fastcall TxfUndoChangesToTxfFcb(_DWORD *a1, __int64 *a2, __int64 a3)
{
  char v3; // r12
  __int64 v4; // rsi
  char v5; // r14
  char v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r13
  unsigned int v9; // edi
  __int64 *v10; // r15
  __int64 v11; // r8
  __int64 v12[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+80h] [rbp+8h]
  char v15; // [rsp+98h] [rbp+20h] BYREF

  v13 = (__int64)a1;
  v3 = a3;
  v4 = *a2;
  v5 = 0;
  v15 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *(_DWORD *)(v4 + 16) & 0xFFFFFF00;
  switch ( *(_DWORD *)(v4 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v4 + 8);
      if ( !(_BYTE)a3 )
        v9 = *(_DWORD *)(v4 + 16) & 0xFFFF0300;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v5 = 1;
      v15 = 1;
      if ( (v9 & 0x2000) != 0 )
        *(_DWORD *)(v7 + 4) &= ~0x8000u;
      if ( (v9 & 0x1000) != 0 )
      {
        a1 = *(_DWORD **)(*(_QWORD *)(v4 + 24) + 16LL);
        a1[6] &= ~8u;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v10 = *(__int64 **)(v7 + 64);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6312LL));
        v10[1] -= *(_QWORD *)(v4 + 40);
        *(_QWORD *)(*v10 + 16) -= *(_QWORD *)(v4 + 40);
        if ( !v10[1] )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v10, 1);
          *(_QWORD *)(v7 + 64) = v10[2];
          ExFreeToLookasideListEx(&TxfFcbQuotaInfoLookasideList, v10);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6312LL));
        v6 = 0;
      }
      if ( (v9 & 0x400) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v4 + 24) + 8LL), 0xFFFFFEFD);
        a1 = *(_DWORD **)(*(_QWORD *)(v4 + 24) + 16LL);
        a1[6] &= ~0x20u;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v4 + 24) + 8LL), 0xFFFFFFEB);
        v8 = *(volatile signed __int32 **)(v4 + 24);
        *(_QWORD *)(v4 + 24) = 0LL;
      }
      if ( (v9 & 0x8000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 152);
        if ( a1 )
        {
          ExFreePoolWithTag(a1, 0);
          *(_QWORD *)(v7 + 152) = 0LL;
        }
      }
      if ( (v9 & 0x10000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 152);
        if ( a1 )
          ExFreePoolWithTag(a1, 0);
        *(_QWORD *)(v7 + 152) = *(_QWORD *)(v4 + 32);
        *(_QWORD *)(v4 + 32) = 0LL;
      }
      if ( (v9 & 0x800) != 0 )
      {
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          TxfTransRemoveTxfFcbFromPendingList(v13, *(_QWORD *)(v7 + 24), v7, &v15);
          *(_DWORD *)(v7 + 4) &= 0xFBFFFFFE;
          *(_QWORD *)(v7 + 24) = 0LL;
          v6 = 1;
          v5 = v15;
        }
        if ( v6 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
          TxfDereferenceTxfFcb((_QWORD *)v7, 1);
        }
      }
      *(_DWORD *)(v4 + 16) &= ~0x200u;
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 64LL);
      if ( !(_BYTE)a3 )
        v9 = *(_DWORD *)(v4 + 16) & 0xFFFFFC00;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v5 = 1;
      v15 = 1;
      break;
    case 3:
      if ( !(_BYTE)a3 )
        v9 = *(_DWORD *)(v4 + 16) & 0xFFFFFD00;
      if ( (v9 & 0x200) != 0 )
      {
        v12[0] = *(_QWORD *)(v4 + 8);
        TxfDereferenceTransaction(v12, 1);
      }
      break;
  }
  *(_DWORD *)(v4 + 16) &= ~v9;
  LOBYTE(a3) = v3;
  TxfRemoveTxfFcbCleanupStruct(a1, a2, a3);
  v15 = *a2 != 0 ? v5 : 0;
  if ( v15 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  if ( v8 )
    TxfDereferenceTxfVscb(v8, 0, v11, 0);
}
