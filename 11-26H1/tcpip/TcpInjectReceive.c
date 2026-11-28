/*
 * XREFs of TcpInjectReceive @ 0x14002CF30
 * Callers:
 *     InetInspectInjectReceive @ 0x14002CEE0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     TcpFlushNetBufferLists @ 0x14002C260 (TcpFlushNetBufferLists.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpTotalInOrderTcbInput @ 0x1400C2C50 (TcpTotalInOrderTcbInput.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400DD3B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400DD510 (TcpSelectUrgentTcbDelivery.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r12
  KIRQL v9; // al
  unsigned int LockArray_high; // r14d
  KIRQL v11; // r15
  __int64 v12; // rax
  __int64 v13; // r14
  char *v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  PKSPIN_LOCK v17; // rdi
  unsigned __int64 v18; // rax
  __int64 v19; // r15
  PKSPIN_LOCK v20; // r14
  unsigned int v21; // esi
  char *v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  KIRQL v25; // cl
  KSPIN_LOCK *v26; // rcx
  char v27; // r8
  __int64 v28; // rcx
  KIRQL v29; // [rsp+70h] [rbp-68h]
  unsigned int v30; // [rsp+74h] [rbp-64h]
  PKSPIN_LOCK v33; // [rsp+88h] [rbp-50h] BYREF
  __int64 v34; // [rsp+90h] [rbp-48h]

  v6 = a3;
  v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = v9;
  v29 = v9;
  v30 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v12 = LockArray_high;
    v13 = MEMORY[0xFFFFF78000000008];
    v14 = (char *)TimerTable + 240 * v12;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v14 + 3) )
    {
      *((_QWORD *)v14 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * v12);
      *((_QWORD *)v14 + 3) = v13;
    }
    v15 = *((_QWORD *)v14 + 2);
    LockArray_high = v30;
  }
  else
  {
    v15 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236826 & 1) != 0 )
    {
      v33 = SpinLock;
      v34 = 0LL;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_TCB_INJECT_RCV_FAILURE,
        (__int64)&v33,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
      v6 = a3;
    }
    if ( a5 )
      TcpNetBufferListChainDelay(v6, a4, LockArray_high);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
    v25 = v11;
  }
  else
  {
    v16 = v15 / 0x3E8;
    if ( a2 )
      v17 = (PKSPIN_LOCK)TcpSelectUrgentTcbDelivery(SpinLock);
    else
      v17 = SpinLock + 69;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 8) != 0 )
    {
      v34 = 0LL;
      v33 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DELIVERY_INJECTING_DATA,
        (__int64)&v33,
        SpinLock,
        v17,
        0LL,
        a5,
        0,
        a6,
        0,
        0,
        0,
        0);
    }
    v17[10] -= a6 + a5;
    if ( a6 < 0 )
      v17[9] += a6;
    v18 = v17[11];
    v19 = a6 - v18;
    if ( v18 && a6 > 0 )
    {
      if ( v18 < a6 )
        v17[11] = 0LL;
      else
        v17[11] = v18 - a6;
    }
    if ( a5 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      TcpDeliverReceive(SpinLock, a5, LockArray_high, v16, 1);
      TcpDereferenceTcb((__int64)SpinLock);
      v20 = SpinLock + 15;
    }
    else
    {
      if ( v19 > 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_4619b5a9bb0d321eadd1a7e5bf2719bd_Traceguids,
            SpinLock,
            v19);
        }
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v19);
        *((_DWORD *)SpinLock + 30) |= 0x400u;
      }
      v20 = SpinLock + 15;
      if ( (*((_BYTE *)SpinLock + 124) & 8) != 0 && (SpinLock[15] & 0x20) == 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( (v27 & 0x40) == 0 )
          TcpAcceptFin(v26);
        if ( (*((_BYTE *)SpinLock + 124) & 2) == 0 && *(_BYTE *)v20 >= 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
            __fastfail(0xEu);
          TcpDeliverFinToClient(SpinLock);
          TcpDereferenceTcb((__int64)SpinLock);
        }
      }
    }
    if ( (*(_DWORD *)v20 & 2) != 0 && a6 + a5 && v19 > 0 )
    {
      v21 = v30;
      if ( !TcpTotalInOrderTcbInput(SpinLock) )
      {
        TcpDelayOrScheduleAck(v28, v30, (unsigned int)v16, *((unsigned __int16 *)v17 + 48));
        *((_WORD *)v17 + 48) = 0;
      }
    }
    else
    {
      v21 = v30;
    }
    if ( (*(_DWORD *)v20 & 0x400000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(v21, (unsigned int)v16);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v22 = (char *)qword_140230818;
      v23 = (unsigned __int64)v21 << 6;
      v24 = *(_QWORD *)((char *)qword_140230818 + v23 + 40);
      if ( v24 )
      {
        *(_QWORD *)((char *)qword_140230818 + v23 + 40) = 0LL;
        *(_QWORD *)&v22[v23 + 48] = 0LL;
        LOBYTE(v22) = 1;
        NetioDereferenceNetBufferListChain(v24, v22);
      }
    }
    v25 = v29;
  }
  KeLowerIrql(v25);
}
