/*
 * XREFs of IppFindNeighborUnderNSLock @ 0x14008C480
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppFindNeighbor @ 0x14008A42C (IppFindNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppMorphNeighborAtDpc @ 0x14011F178 (IppMorphNeighborAtDpc.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighborUnderNSLock(__int64 *a1, _LIST_ENTRY *a2, const void *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  _LIST_ENTRY **p_Blink; // rdi
  size_t v9; // r13
  unsigned int v10; // eax
  unsigned int v11; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  signed __int64 v13; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF

  v3 = a1[43];
  v5 = *a1;
  memset(&Context, 0, sizeof(Context));
  p_Blink = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
  v10 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v9);
  v11 = RtlCompute37Hash(v10, a1 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), v11, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      if ( (__int64 *)NextEntryHashTable[-2].Signature == a1
        && (!a2 || NextEntryHashTable[-1].Linkage.Flink == a2)
        && !memcmp(&NextEntryHashTable[5].Linkage.Blink, a3, v9)
        && (!p_Blink || SHIDWORD(NextEntryHashTable[-1].Linkage.Blink) > *((_DWORD *)p_Blink + 7)) )
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Context);
    }
    while ( NextEntryHashTable );
    if ( p_Blink )
    {
      v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)p_Blink + 12, 2uLL) + 2;
      if ( v13 - 2 < 1 )
        __fastfail(0xEu);
      if ( v13 >> 1 == 1 && (v13 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)&p_Blink[1][19].Blink + 1);
        _InterlockedDecrement((volatile signed __int32 *)&p_Blink[1][21].Blink[5].Blink);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
  return p_Blink;
}
