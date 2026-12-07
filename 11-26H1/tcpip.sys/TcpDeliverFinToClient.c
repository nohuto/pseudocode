/*
 * XREFs of TcpDeliverFinToClient
 * Callers:
 *     TcpAllowFin
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpLeaveTcbDelivery
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpFlushTcbDelivery
 *     TcpHasRequestReceive
 *     TcpLeaveTcbDelivery
 *     TcpNotifyDisconnectDelivery
 *     TcpShutdownTcb
 */

__int64 __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax
  bool v2; // zf
  KSPIN_LOCK *v4; // rcx
  KSPIN_LOCK *v5; // rdx
  int v6; // [rsp+38h] [rbp-70h]
  int v7; // [rsp+48h] [rbp-60h]
  int v8; // [rsp+50h] [rbp-58h]
  int v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-48h]
  __int128 v11; // [rsp+70h] [rbp-38h] BYREF
  char v12; // [rsp+80h] [rbp-28h]
  GUID v13; // [rsp+88h] [rbp-20h] BYREF

  result = 0LL;
  v2 = (SpinLock[15] & 0x100000) == 0;
  v11 = 0LL;
  v12 = 0;
  if ( v2 )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      TcpFlushTcbDelivery(v4, v4 + 69, 0);
      v5 = (KSPIN_LOCK *)SpinLock[82];
      if ( v5 )
      {
        TcpFlushTcbDelivery(SpinLock, v5, 0);
      }
    }
    result = *((unsigned int *)SpinLock + 30);
    if ( (result & 0x80u) == 0LL )
    {
      *((_DWORD *)SpinLock + 30) = result | 0x80;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236823 & 1) != 0 )
      {
        v10 = *((_DWORD *)SpinLock + 132);
        v9 = 0;
        v8 = 0;
        v7 = 0;
        v6 = 0;
        *(_QWORD *)v13.Data4 = 0LL;
        *(_QWORD *)&v13.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          &v13,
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
      TcpLeaveTcbDelivery(SpinLock);
      result = *((unsigned int *)SpinLock + 30);
      if ( (result & 2) == 0 )
      {
        result = *((unsigned int *)SpinLock + 31);
        if ( (result & 2) == 0 )
        {
          return TcpShutdownTcb(SpinLock);
        }
      }
    }
  }
  return result;
}
