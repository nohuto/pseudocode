/*
 * XREFs of Ipv6NotifyPotentialRouterChange @ 0x1C0179E8C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008AEC8 (Ipv6pRouterSolicitationTimeout.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  _DWORD *PoolWithTag; // rax
  __int128 v7; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 20368)) )
  {
    v5 = *(_QWORD *)(v4 + 20360);
    if ( !RoReferenceEx((volatile signed __int32 *)(v5 + 240)) )
    {
LABEL_3:
      IppDereferenceNsiClientContext(v4);
      return;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x746E5049u);
    if ( !PoolWithTag )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 240), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v5 + 248), 0, 0);
      goto LABEL_3;
    }
    PoolWithTag[6] = 0;
    *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 1) = Ipv6NotifyPotentialRouterChangeAtPassive;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    *((_QWORD *)PoolWithTag + 10) = a1;
    LODWORD(v7) = 1;
    *((_OWORD *)PoolWithTag + 4) = *(_OWORD *)(a2 + 30);
    *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v7 + 1) = PoolWithTag + 22;
    PoolWithTag[22] = *(_DWORD *)(a2 + 24);
    *((_OWORD *)PoolWithTag + 2) = v7;
    *((_QWORD *)PoolWithTag + 6) = 4LL;
    NetioInsertWorkQueue(*(_QWORD *)a1 + 48LL, PoolWithTag);
  }
}
