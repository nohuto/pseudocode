/*
 * XREFs of TcpDeliverFinToClient @ 0x1C006C368
 * Callers:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpAllowFin @ 0x1C006C310 (TcpAllowFin.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpHasRequestReceive @ 0x1C006C45C (TcpHasRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C006C484 (TcpNotifyDisconnectDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 *     TcpSetTcbDelivery @ 0x1C0072998 (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // r8
  int v3; // eax
  _QWORD v4[2]; // [rsp+70h] [rbp-38h] BYREF
  char v5; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    if ( (unsigned __int8)TcpHasRequestReceive() )
      TcpFlushRequestReceive(SpinLock);
    v3 = *((_DWORD *)SpinLock + 29);
    if ( (v3 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v3 | 0x100;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v4[0] = SpinLock;
        v4[1] = 0LL;
        Template_ppppqpqqqq(
          (_DWORD)SpinLock + 344,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v4,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock + 88,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 79));
      }
      LOBYTE(v2) = 1;
      TcpSetTcbDelivery(SpinLock, SpinLock + 43, v2);
      v5 = 0;
      SpinLock[43] = (KSPIN_LOCK)&v5;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, SpinLock + 43);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
        TcpShutdownTcb((unsigned __int16 *)SpinLock, 0, 0);
    }
  }
}
