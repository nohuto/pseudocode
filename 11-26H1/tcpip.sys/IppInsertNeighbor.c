/*
 * XREFs of IppInsertNeighbor
 * Callers:
 *     IppInitializeNeighbor
 * Callees:
 *     IppComputeNeighborSetKey
 *     IppDereferenceNeighborRaw
 *     IppNeighborSetNeedsPruning
 *     IppNeighborSetStartOrContinueTimer
 *     IppNotifyNeighborChange
 *     IppPruneNeighborSetUnderLock
 *     IppReferenceNeighborEx
 *     RtlRestructureHashTable
 */

void __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  ULONG_PTR v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 v12; // r8
  char v13; // cl
  __int64 v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = (unsigned int)IppComputeNeighborSetKey(v2, a2);
  IppReferenceNeighborEx(a1, 1);
  v5 = *(_QWORD *)(v2 + 344);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
  {
    ;
  }
  v6 = *(_QWORD *)(v2 + 344);
  ++*(_DWORD *)(v2 + 312);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v4, 0LL);
  v7 = *(_QWORD *)(v2 + 344);
  v8 = *(_QWORD **)(v7 + 64);
  v9 = v7 + 56;
  if ( *v8 != v7 + 56 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 72) = v8;
  v10 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_QWORD *)(a1 + 64) = v9;
  *v8 = a1 + 64;
  *(_QWORD *)(v7 + 64) = a1 + 64;
  v11 = (v10 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v10) >> 1)) >> 8;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v2 + 344) + 16LL), 110, 90, v9, 0x80u);
  if ( IppNeighborSetNeedsPruning(v2 + 312) )
  {
    IppPruneNeighborSetUnderLock(v2, v11, 0);
  }
  IppNeighborSetStartOrContinueTimer((_QWORD *)(v2 + 312), v11);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = *(_BYTE *)(a1 + 81);
  *(_BYTE *)(a1 + 81) = v13 | 8;
  if ( (v13 & 1) == 0 && !(IppDereferenceNeighborRaw(a1, 1LL, v12) >> 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 88LL));
  }
  IppNotifyNeighborChange(a1, 1, 0LL, 0, v14, v15, (__int64)LockHandle.LockQueue.Next);
}
