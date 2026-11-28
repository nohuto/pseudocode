/*
 * XREFs of TcpFlushRequestReceive @ 0x1C006C94C
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0122050 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpFlushTcbDelivery @ 0x1C006C7DC (TcpFlushTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C006CAA4 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     OlmCanNotify @ 0x1C01233CC (OlmCanNotify.c)
 */

char __fastcall TcpFlushRequestReceive(_DWORD *SpinLock, unsigned int a2)
{
  _BYTE *v2; // rax
  KSPIN_LOCK *v3; // rdi
  unsigned int v5; // r15d
  KSPIN_LOCK v7; // rbp
  __int64 v8; // r14
  __int64 v9; // r13
  KSPIN_LOCK v10; // rsi
  __int64 v11; // rcx
  KSPIN_LOCK *v12; // rdx
  __int64 v13; // r9
  __int64 v15; // [rsp+40h] [rbp-98h]
  _QWORD v16[2]; // [rsp+70h] [rbp-68h] BYREF
  char v17; // [rsp+80h] [rbp-58h] BYREF

  LODWORD(v2) = SpinLock[29];
  v3 = (KSPIN_LOCK *)(SpinLock + 86);
  v5 = 0;
  if ( ((unsigned int)v2 & 0x800000) != 0 )
  {
    LOBYTE(v2) = *(_BYTE *)*v3;
    if ( ((unsigned __int8)v2 & 4) == 0 )
    {
      *(_BYTE *)*v3 = (unsigned __int8)v2 | 4;
      v2 = (_BYTE *)*v3;
      *(_DWORD *)(*v3 + 12) = a2;
    }
  }
  else if ( *((_QWORD *)SpinLock + 44) )
  {
    v17 = 0;
    SpinLock[29] = (unsigned int)v2 | 0x800000;
    *v3 = (KSPIN_LOCK)&v17;
    do
    {
      v7 = v3[1];
      v3[1] = 0LL;
      v3[2] = 0LL;
      TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v8 = 0LL;
      v9 = 0LL;
      do
      {
        v10 = v7;
        v7 = *(_QWORD *)(v7 + 72);
        v11 = *(_QWORD *)(v10 + 48);
        if ( v11 )
          v8 += v11;
        else
          v5 = a2;
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
        {
          v16[1] = 0LL;
          v15 = *(_QWORD *)(v10 + 40);
          v16[0] = SpinLock;
          Template_ppppqpqqqq(
            v11,
            (unsigned int)&TCP_DELIVERY_FLUSH,
            (unsigned int)v16,
            (_DWORD)SpinLock,
            (char)v3,
            v10,
            v11,
            0,
            v15,
            v5,
            0,
            0,
            0);
        }
        v9 += *(_QWORD *)(v10 + 40);
        TcpCompleteClientReceiveRequest(v10, v5, SpinLock);
        FsbFree(v10);
        v5 = 0;
      }
      while ( v7 );
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      if ( v8 && (unsigned __int8)OlmCanNotify(SpinLock) )
      {
        LOBYTE(v13) = 2;
        OlmNotifyReceiveComplete(SpinLock, v9, v8, v13);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    while ( v3[1] );
    LOBYTE(v2) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v3);
  }
  v12 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 56);
  if ( v12 )
    LOBYTE(v2) = TcpFlushTcbDelivery(SpinLock, v12, a2);
  return (char)v2;
}
