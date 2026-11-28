/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x1C012BB68
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     ConvertAfAddressToSockaddr @ 0x1C012BA78 (ConvertAfAddressToSockaddr.c)
 */

char __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  char result; // al
  _QWORD *PoolWithTag; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r10

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  v3 = *(_QWORD *)(v2 + 800);
  result = RoReferenceEx((volatile signed __int32 *)(v3 + 40));
  if ( result )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
    if ( PoolWithTag )
    {
      PoolWithTag[3] = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 24) + 16LL),
        (__int64)(PoolWithTag + 4));
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 24) + 16LL),
        v6 + 36);
      _InterlockedIncrement((volatile signed __int32 *)v2);
      RoReferenceEx((volatile signed __int32 *)(v2 + 808));
      *(_QWORD *)(v8 + 16) = v7;
      *(_QWORD *)(v8 + 8) = TcpNotifyRetransmitTimeoutAtPassive;
      return NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 816LL, v8);
    }
    else
    {
      return _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 40), 0xFFFFFFFE);
    }
  }
  return result;
}
