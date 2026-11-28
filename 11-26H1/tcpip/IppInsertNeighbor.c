/*
 * XREFs of IppInsertNeighbor @ 0x14001B2E0
 * Callers:
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppNeighborSetNeedsPruning @ 0x14001CE24 (IppNeighborSetNeedsPruning.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x14009AD60 (IppNeighborSetStartOrContinueTimer.c)
 *     IppDereferenceNeighborRaw @ 0x1400FEB40 (IppDereferenceNeighborRaw.c)
 *     IppComputeNeighborSetKey @ 0x14010BCB0 (IppComputeNeighborSetKey.c)
 *     IppPruneNeighborSetUnderLock @ 0x14011D850 (IppPruneNeighborSetUnderLock.c)
 */

__int64 __fastcall IppInsertNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // r15
  ULONG_PTR v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char v12; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = MEMORY[0xFFFFF78000000008];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = (unsigned int)IppComputeNeighborSetKey(v1);
  IppReferenceNeighborEx(a1, 1);
  v5 = *(_QWORD *)(v1 + 344);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  v6 = *(_QWORD *)(v1 + 344);
  ++*(_DWORD *)(v1 + 312);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v4, 0LL);
  v7 = *(_QWORD *)(v1 + 344);
  v8 = *(_QWORD **)(v7 + 64);
  v9 = v7 + 56;
  if ( *v8 != v7 + 56 )
    __fastfail(3u);
  *(_QWORD *)(a1 + 72) = v8;
  v10 = (v3 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_QWORD *)(a1 + 64) = v9;
  *v8 = a1 + 64;
  *(_QWORD *)(v7 + 64) = a1 + 64;
  v11 = (v10 + ((v3 / 0x2710 - v10) >> 1)) >> 8;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v1 + 344) + 16LL), 110, 90, v9, 0x80u);
  if ( (unsigned __int8)IppNeighborSetNeedsPruning(v1 + 312) )
    IppPruneNeighborSetUnderLock(v1, (unsigned int)v11, 0LL);
  IppNeighborSetStartOrContinueTimer(v1 + 312, (unsigned int)v11);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v12 = *(_BYTE *)(a1 + 81);
  *(_BYTE *)(a1 + 81) = v12 | 8;
  if ( (v12 & 1) == 0 && !(IppDereferenceNeighborRaw(a1, 1LL) >> 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 88LL));
  }
  return IppNotifyNeighborChange(a1, 1u, 0LL, 0);
}
