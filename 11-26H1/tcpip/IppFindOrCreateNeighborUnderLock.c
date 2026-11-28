/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x14008C660
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateNeighbor @ 0x14008B41C (IppFindOrCreateNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppCreateSubInterfaceSplitList @ 0x140138378 (IppCreateSubInterfaceSplitList.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14008C97C (IppCreateNeighbor.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(_QWORD *a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  __int64 v4; // rsi
  int v8; // ebp
  _LIST_ENTRY **p_Blink; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  signed __int64 v13; // rdx
  _LIST_ENTRY **result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v16; // [rsp+98h] [rbp+20h]

  v4 = a1[43];
  *(_OWORD *)&Context.ChainHead = 0LL;
  v8 = 1;
  if ( a4 != 2 )
    v8 = a4;
  p_Blink = 0LL;
  v16 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  v10 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v16);
  v11 = RtlCompute37Hash(v10, a1 + 1, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v4);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), v11, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      if ( (_QWORD *)NextEntryHashTable[-2].Signature == a1
        && (!a2 || NextEntryHashTable[-1].Linkage.Flink == a2)
        && !memcmp(&NextEntryHashTable[5].Linkage.Blink, a3, v16)
        && (!p_Blink || SHIDWORD(NextEntryHashTable[-1].Linkage.Blink) > *((_DWORD *)p_Blink + 7)) )
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Context);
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
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
        return p_Blink;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  if ( p_Blink )
    return p_Blink;
  if ( v8 == 3 && (*(_DWORD *)(a1[6] + 28LL) & 2) == 0 )
    return 0LL;
  result = (_LIST_ENTRY **)IppCreateNeighbor(a1);
  if ( result )
    return (_LIST_ENTRY **)IppInitializeNeighbor(result);
  return result;
}
