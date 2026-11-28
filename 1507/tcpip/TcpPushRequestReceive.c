/*
 * XREFs of TcpPushRequestReceive @ 0x1C00A2264
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C006CAA4 (TcpCompleteClientReceiveRequest.c)
 *     TcpSetTcbDelivery @ 0x1C0072998 (TcpSetTcbDelivery.c)
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 */

__int64 __fastcall TcpPushRequestReceive(_WORD *SpinLock)
{
  PKSPIN_LOCK v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // r9
  int v5; // ecx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+70h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    v2 = (PKSPIN_LOCK)(SpinLock + 172);
    v3 = (_QWORD *)*((_QWORD *)SpinLock + 44);
    *((_QWORD *)SpinLock + 44) = v3[9];
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)(SpinLock + 172), 1u);
    v8 = 0;
    *v2 = (KSPIN_LOCK)&v8;
    LOBYTE(v4) = 2;
    OlmNotifyReceiveComplete(SpinLock, v3[5], v3[6], v4);
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v5 = 4096, (SpinLock[289] & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
        {
          v7[0] = SpinLock;
          v7[1] = 0LL;
          Template_ppppqpqqqq(
            v5,
            (unsigned int)&TCP_DELIVERY_PUSH,
            (unsigned int)v7,
            (_DWORD)SpinLock,
            (char)v2,
            0,
            v3[6],
            0,
            v3[5],
            0,
            0,
            0,
            0);
        }
      }
    }
    TcpCompleteClientReceiveRequest((__int64)v3, 0LL, (__int64)SpinLock);
    FsbFree(v3);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    return TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v2);
  }
  return result;
}
