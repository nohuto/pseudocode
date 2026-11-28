/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C006C7DC
 * Callers:
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C006CAA4 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpSetTcbDelivery @ 0x1C0072998 (TcpSetTcbDelivery.c)
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     OlmCanNotify @ 0x1C01233CC (OlmCanNotify.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, __int64 a3)
{
  PKSPIN_LOCK v3; // r13
  KSPIN_LOCK v6; // rax
  unsigned int v7; // r15d
  _QWORD *v8; // rdx
  KSPIN_LOCK v9; // rbp
  __int64 v10; // r14
  __int64 v11; // r12
  KSPIN_LOCK v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v16; // [rsp+40h] [rbp-98h]
  unsigned int v17; // [rsp+70h] [rbp-68h]
  _QWORD v18[2]; // [rsp+78h] [rbp-60h] BYREF
  char v19; // [rsp+88h] [rbp-50h] BYREF

  v3 = (PKSPIN_LOCK)(SpinLock + 86);
  v17 = a3;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 86) )
  {
    LODWORD(v6) = SpinLock[29];
    if ( (v6 & 0x800000) == 0 )
      goto LABEL_3;
  }
  else
  {
    LOBYTE(v6) = *((_BYTE *)SpinLock + 119);
    if ( (v6 & 1) == 0 )
    {
LABEL_3:
      v7 = 0;
      if ( a2[1] )
      {
        LOBYTE(a3) = 1;
        TcpSetTcbDelivery(SpinLock, a2, a3);
        v19 = 0;
        *v8 = &v19;
        do
        {
          v9 = a2[1];
          a2[1] = 0LL;
          a2[2] = 0LL;
          if ( a2 == v3 )
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          v10 = 0LL;
          v11 = 0LL;
          do
          {
            v12 = v9;
            v9 = *(_QWORD *)(v9 + 72);
            v13 = *(_QWORD *)(v12 + 48);
            if ( v13 )
              v10 += v13;
            else
              v7 = v17;
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
            {
              v18[1] = 0LL;
              v16 = *(_QWORD *)(v12 + 40);
              v18[0] = SpinLock;
              Template_ppppqpqqqq(
                v13,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)v18,
                (_DWORD)SpinLock,
                (char)a2,
                v12,
                v13,
                0,
                v16,
                v7,
                0,
                0,
                0);
            }
            v11 += *(_QWORD *)(v12 + 40);
            TcpCompleteClientReceiveRequest(v12, v7, SpinLock);
            FsbFree(v12);
            v7 = 0;
          }
          while ( v9 );
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          v3 = (PKSPIN_LOCK)(SpinLock + 86);
          if ( v10 && (unsigned __int8)OlmCanNotify(SpinLock) )
          {
            LOBYTE(v14) = 2;
            OlmNotifyReceiveComplete(SpinLock, v11, v10, v14);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
        }
        while ( a2[1] );
        LOBYTE(v6) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, a2);
      }
      return v6;
    }
  }
  LOBYTE(v6) = *(_BYTE *)*a2;
  if ( (v6 & 4) == 0 )
  {
    *(_BYTE *)*a2 = v6 | 4;
    v6 = *a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return v6;
}
