/*
 * XREFs of IppDeleteNeighbor @ 0x14001A9A4
 * Callers:
 *     IppDeleteNeighborsUnderNSLock @ 0x14004D08C (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x14004D764 (IppResetNeighborUnderLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140094FFC (IppDereferenceAndPruneNeighbor.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     IppPruneNeighborSetUnderLock @ 0x14011D850 (IppPruneNeighborSetUnderLock.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1400D7924 (IppInspectNeighborDiscoveryComplete.c)
 *     IppReferenceNeighborRaw @ 0x1400FEB70 (IppReferenceNeighborRaw.c)
 */

__int64 __fastcall IppDeleteNeighbor(char *P, char a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v6; // rsi
  char **v7; // rdx
  PVOID *v8; // rcx
  __int64 v9; // r9
  char v10; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v2 = *((_QWORD *)P + 1);
  v3 = (P[81] & 0x10) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    IppInspectNeighborDiscoveryComplete(P, 0LL, 0LL, 0LL);
    P[81] &= ~0x10u;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)(v2 + 344);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
  }
  --*(_DWORD *)(v2 + 312);
  v7 = (char **)*((_QWORD *)P + 8);
  if ( v7[1] != P + 64 || (v8 = (PVOID *)*((_QWORD *)P + 9), *v8 != P + 64) )
    __fastfail(3u);
  *v8 = v7;
  v7[1] = (char *)v8;
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v2 + 344) + 16LL),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(P + 40),
    0LL);
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v2 + 344) + 16LL), 110, 90, v9, 0x80u);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(P, 2LL, 0LL, 1LL);
  v10 = P[81];
  if ( (v10 & 1) == 0 && (v10 & 8) != 0 && IppReferenceNeighborRaw(P, 1LL) >> 1 == 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 88LL));
  }
  P[81] &= ~8u;
  return IppDereferenceNeighbor(P);
}
