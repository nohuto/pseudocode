/*
 * XREFs of TcpInjectReceive @ 0x1C0121CB8
 * Callers:
 *     InetInspectInjectReceive @ 0x1C01181C0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpTotalInOrderTcbInput @ 0x1C006C504 (TcpTotalInOrderTcbInput.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C01221B8 (TcpSelectUrgentTcbDelivery.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 *     TcpFlushNetBufferLists @ 0x1C01308BC (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  KIRQL v8; // al
  unsigned int LockArray_high; // r15d
  KIRQL v10; // bp
  __int64 v11; // rcx
  unsigned __int64 v12; // r13
  KIRQL v13; // cl
  PKSPIN_LOCK v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rcx
  char v18; // r8
  __int64 v19; // rcx
  KIRQL NewIrql; // [rsp+70h] [rbp-78h]
  GUID v23; // [rsp+88h] [rbp-60h] BYREF
  GUID v24; // [rsp+98h] [rbp-50h] BYREF

  v8 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v8;
  v10 = v8;
  v12 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v11 = 4096LL, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
      {
        if ( (dword_1C01C6D34 & 0x800) != 0 )
        {
          *(_QWORD *)v23.Data4 = 0LL;
          *(_QWORD *)&v23.Data1 = SpinLock;
          Template_ppppqpqqqq(v11, &TCP_TCB_INJECT_RCV_FAILURE, &v23, SpinLock, 0LL, 0LL, 0LL, 0, 0LL, 0, 0, 0, 0);
        }
      }
    }
    if ( a5 )
      TcpNetBufferListChainDelay((__int64)a3, (__int64)a4, LockArray_high);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
    v13 = v10;
    goto LABEL_49;
  }
  if ( a2 )
    v14 = (PKSPIN_LOCK)TcpSelectUrgentTcbDelivery(SpinLock);
  else
    v14 = SpinLock + 43;
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v11 = 4096LL, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
      {
        *(_QWORD *)v24.Data4 = 0LL;
        *(_QWORD *)&v24.Data1 = SpinLock;
        Template_ppppqpqqqq(v11, &TCP_DELIVERY_INJECTING_DATA, &v24, SpinLock, v14, 0LL, a5, 0, a6, 0, 0, 0, 0);
      }
    }
  }
  v14[10] -= a6 + a5;
  if ( a6 < 0 )
    v14[9] += a6;
  v15 = v14[11];
  v16 = a6 - v15;
  if ( v15 && a6 > 0 )
  {
    if ( v15 >= a6 )
      v14[11] = v15 - a6;
    else
      v14[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    TcpDeliverReceive(SpinLock, (__int64)v14, a3, a4, a5, LockArray_high, v12);
  }
  else
  {
    if ( v16 > 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_57ef84e46bc23d6181d564bb55532ec4_Traceguids,
          SpinLock,
          v16);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v16);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
    }
    if ( (SpinLock[15] & 8) == 0 || (*((_DWORD *)SpinLock + 29) & 0x40) != 0 || TcpTotalInOrderTcbInput(SpinLock) )
      goto LABEL_40;
    if ( v18 >= 0 )
      TcpAcceptFin(v17, (*((unsigned __int8 *)SpinLock + 580) >> 1) & 1, 0LL);
    if ( (((SpinLock[15] & 2) == 0) & !_bittest((const signed __int32 *)SpinLock + 29, 8u)) == 0 )
      goto LABEL_40;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    TcpDeliverFinToClient(SpinLock);
  }
  TcpDereferenceTcb((__int64)SpinLock);
LABEL_40:
  if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && a6 + a5 && v16 > 0 && !TcpTotalInOrderTcbInput(SpinLock) )
  {
    TcpDelayOrScheduleAck(v19, LockArray_high, v12, *((unsigned __int16 *)v14 + 48));
    *((_WORD *)v14 + 48) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay(LockArray_high, (unsigned int)v12);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
  }
  v13 = NewIrql;
LABEL_49:
  KeLowerIrql(v13);
}
