/*
 * XREFs of InetReferenceNextHopAf @ 0x1400B3DD0
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetReferenceNextHopAf(__int64 a1, unsigned int *a2)
{
  __int64 (__fastcall *v2)(unsigned int *); // rax
  __int64 result; // rax
  signed __int64 v4; // r8
  __int64 v5; // r8

  v2 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(a1 + 48) + 120LL);
  if ( v2 != IpNlpReferenceNextHop )
    return v2(a2);
  result = *a2;
  if ( (_DWORD)result == 1634496585 )
  {
    v5 = *((_QWORD *)a2 + 4);
    result = *(_QWORD *)v5
           + (unsigned int)(*(_DWORD *)(v5 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)result, 2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 24), 2uLL);
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 12, 2uLL) + 2;
    if ( v4 - 2 < 1 )
      __fastfail(0xEu);
    result = v4 >> 1;
    if ( v4 >> 1 == 1 && (v4 & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 316LL));
      result = *((_QWORD *)a2 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
