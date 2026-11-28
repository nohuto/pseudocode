/*
 * XREFs of IppFlushNeighborSet @ 0x1C015E694
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0005E08 (IppIsCachedNeighbor.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AEBF8 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int32 v4; // esi
  unsigned int v5; // r14d
  __int32 v6; // ebx
  bool v7; // cf
  bool v8; // zf
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned int v13; // r15d
  _RTL_DYNAMIC_HASH_TABLE *v14; // rbp
  char IsCachedNeighbor; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v3 = a1 + 304;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 308);
  v6 = 0;
  v7 = v5 < *(_DWORD *)(a1 + 304);
  v8 = v5 == *(_DWORD *)(a1 + 304);
  v10 = *(_QWORD *)(a1 + 328);
  if ( !v7 && !v8 )
    v5 = *(_DWORD *)v3;
  result = *(unsigned int *)(v3 + 40);
  v13 = *(_DWORD *)(v10 + 56);
  v14 = (_RTL_DYNAMIC_HASH_TABLE *)(v10 + 16);
  if ( v13 > *(_DWORD *)(v10 + 36) )
    v13 = *(_DWORD *)(v10 + 36);
  if ( (result & 1) != 0 || v5 > IppNeighborCacheLimit || v13 > IppNeighborCacheTotalLimit )
  {
    RtlAcquireWriteLockAtDpcLevel(v10, &LockHandle);
    *(_DWORD *)(v3 + 40) &= ~1u;
    RtlInitEnumerationHashTable(v14, &Enumerator);
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          v19 = RtlEnumerateEntryHashTable(v14, &Enumerator);
          if ( !v19 )
          {
            RtlEndEnumerationHashTable(v14, &Enumerator);
            if ( a3 )
            {
              ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 20888LL);
              ++IppTimerProtocolTimersProcessed;
            }
            IppNeighborSetStartOrContinueTimer(v3, a2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            _InterlockedExchange((volatile __int32 *)(v3 + 4), v4);
            result = *(_QWORD *)(v3 + 24);
            _InterlockedExchange((volatile __int32 *)(result + 56), v6);
            return result;
          }
          IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v19[-2].Linkage.Blink);
          if ( *(_QWORD *)(v16 + 8) == a1 )
            break;
          if ( IsCachedNeighbor )
LABEL_19:
            ++v6;
        }
      }
      while ( !IsCachedNeighbor );
      if ( *(_QWORD *)(v16 + 72) != v16 + 72
        || v13 <= IppNeighborCacheTotalLimit && (v5 <= IppNeighborCacheLimit || a2 - *(_DWORD *)(v16 + 28) <= 0x3C) )
      {
        ++v4;
        goto LABEL_19;
      }
      IppDeleteNeighbor(v16, 1, v17, v18);
    }
  }
  return result;
}
