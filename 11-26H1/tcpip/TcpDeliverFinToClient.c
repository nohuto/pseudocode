/*
 * XREFs of TcpDeliverFinToClient @ 0x1400C2F60
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpHasRequestReceive @ 0x1400C3100 (TcpHasRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x1400C3130 (TcpNotifyDisconnectDelivery.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  int v1; // eax
  bool v2; // zf
  KSPIN_LOCK *v4; // rcx
  int v6; // [rsp+38h] [rbp-70h]
  int v7; // [rsp+48h] [rbp-60h]
  int v8; // [rsp+50h] [rbp-58h]
  int v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-48h]
  __int128 v11; // [rsp+70h] [rbp-38h] BYREF
  char v12; // [rsp+80h] [rbp-28h]
  _QWORD v13[2]; // [rsp+88h] [rbp-20h] BYREF

  LOBYTE(v1) = 0;
  v2 = (SpinLock[15] & 0x100000) == 0;
  v11 = 0LL;
  v12 = 0;
  if ( v2 )
  {
    if ( (unsigned __int8)TcpHasRequestReceive(SpinLock) )
    {
      TcpFlushTcbDelivery(v4);
      if ( SpinLock[82] )
        TcpFlushTcbDelivery(SpinLock);
    }
    v1 = *((_DWORD *)SpinLock + 30);
    if ( (v1 & 0x80u) == 0 )
    {
      *((_DWORD *)SpinLock + 30) = v1 | 0x80;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 1) != 0 )
      {
        v10 = *((_DWORD *)SpinLock + 132);
        v9 = 0;
        v8 = 0;
        v7 = 0;
        v6 = 0;
        v13[1] = 0LL;
        v13[0] = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_DELIVERY_FIN,
          (__int64)v13,
          SpinLock,
          SpinLock + 69,
          0LL,
          0LL,
          v6,
          0LL,
          v7,
          v8,
          v9,
          v10);
      }
      *((_DWORD *)SpinLock + 30) |= 0x100000u;
      SpinLock[69] = (KSPIN_LOCK)&v11;
      LOBYTE(v11) = 0;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery(SpinLock, SpinLock + 69);
      v1 = *((_DWORD *)SpinLock + 30);
      if ( (v1 & 2) == 0 )
      {
        v1 = *((_DWORD *)SpinLock + 31);
        if ( (v1 & 2) == 0 )
          LOBYTE(v1) = TcpShutdownTcb(SpinLock, 0, 0, 0);
      }
    }
  }
  return v1;
}
