/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C00803F0
 * Callers:
 *     IppAddSitePrefixEntry @ 0x1C008043C (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1C015D1FC (IppRemoveSitePrefixEntry.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C017B7C8 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // r14
  __int64 v5; // rdi
  __int64 v6; // rbx
  char *PoolWithTag; // rax
  char *v8; // rbp

  v3 = *(volatile signed __int32 **)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  if ( *(_DWORD *)(a1 + 56) == 1 && RoReferenceEx((volatile signed __int32 *)(v5 + 20368)) )
  {
    v6 = *(_QWORD *)(v5 + 20360);
    if ( !RoReferenceEx((volatile signed __int32 *)(v6 + 304)) )
    {
LABEL_8:
      IppDereferenceNsiClientContext(v5);
      return;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 304), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v6 + 312), 0, 0);
      goto LABEL_8;
    }
    memset(PoolWithTag, 0, 0x38uLL);
    *((_DWORD *)v8 + 6) = a2;
    *((_QWORD *)v8 + 2) = v8 + 56;
    *((_QWORD *)v8 + 1) = IppNotifySitePrefixChangeAtPassive;
    _InterlockedIncrement(v3 + 36);
    *(_OWORD *)(v8 + 56) = *(_OWORD *)a1;
    *(_OWORD *)(v8 + 72) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v8 + 88) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v8 + 104) = *(_OWORD *)(a1 + 48);
    NetioInsertWorkQueue(*(_QWORD *)v3 + 48LL, v8);
  }
}
