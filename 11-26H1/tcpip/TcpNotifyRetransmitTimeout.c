/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x140157530
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 * Callees:
 *     _InetReferenceCompartmentAf @ 0x1400A51EC (_InetReferenceCompartmentAf.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     InetTransportDereferenceNsiClientContext @ 0x140156B9C (InetTransportDereferenceNsiClientContext.c)
 *     ConvertAfAddressToSockaddr @ 0x14015765C (ConvertAfAddressToSockaddr.c)
 */

void __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // r8
  __int64 Pool2; // rax
  __int64 v6; // rbx
  __int64 v7; // r14

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
  v3 = **(_QWORD **)(**(_QWORD **)(a1 + 32) + 8LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v2 + 688)) )
  {
    if ( *(_BYTE *)(v4 + 40) && (Pool2 = ExAllocatePool2(64LL, 96LL, 1315988308LL), (v6 = Pool2) != 0) )
    {
      v7 = Pool2 + 24;
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
      *(_QWORD *)(Pool2 + 32) = v3;
      InetReferenceCompartmentAf(*(_QWORD *)(a1 + 24), v3);
      ConvertAfAddressToSockaddr(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
        **(_QWORD **)(**(_QWORD **)(a1 + 32) + 16LL),
        v6 + 40);
      ConvertAfAddressToSockaddr(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
        v6 + 68);
      if ( _InterlockedIncrement64((volatile signed __int64 *)v2) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)(v6 + 16) = v7;
      *(_QWORD *)(v6 + 8) = TcpNotifyRetransmitTimeoutAtPassive;
      NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 696LL, v6);
    }
    else
    {
      InetTransportDereferenceNsiClientContext(v2);
    }
  }
}
