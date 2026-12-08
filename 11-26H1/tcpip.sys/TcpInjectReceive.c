/*
 * XREFs of TcpInjectReceive
 * Callers:
 *     InetInspectInjectReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDelayOrScheduleAck
 *     TcpDeliverFinToClient
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpFlushDelay
 *     TcpFlushNetBufferLists
 *     TcpNetBufferListChainDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpTotalInOrderTcbInput
 *     WPP_SF_qD
 */

void __fastcall TcpInjectReceive(LARGE_INTEGER *SpinLock, char a2, int *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r12
  KIRQL v9; // al
  unsigned int LockArray_high; // r14d
  KIRQL v11; // r15
  char *v12; // rbx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  PKSPIN_LOCK p_QuadPart; // rdi
  unsigned __int64 v16; // rax
  __int64 v17; // r15
  PKSPIN_LOCK v18; // r14
  unsigned int v19; // esi
  char *v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  KIRQL v23; // cl
  __int64 v24; // rdx
  LARGE_INTEGER *v25; // rcx
  char v26; // r8
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-B8h]
  KIRQL v29; // [rsp+70h] [rbp-68h]
  unsigned int v30; // [rsp+74h] [rbp-64h]
  GUID v33; // [rsp+88h] [rbp-50h] BYREF

  v6 = (__int64)a3;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = v9;
  v29 = v9;
  v30 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v12 = (char *)TimerTable + 240 * LockArray_high;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v12 + 3) )
    {
      *((_QWORD *)v12 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v12 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v13 = *((_QWORD *)v12 + 2);
  }
  else
  {
    v13 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  if ( (SpinLock[15].HighPart & 2) != 0 )
  {
    if ( dword_14022C424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_140236826 & 1) != 0 )
    {
      *(_QWORD *)&v33.Data1 = SpinLock;
      *(_QWORD *)v33.Data4 = 0LL;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_RCV_FAILURE,
        &v33,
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
      v6 = (__int64)a3;
    }
    if ( a5 )
    {
      TcpNetBufferListChainDelay(v6, (__int64)a4, LockArray_high);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpFlushNetBufferLists(LockArray_high);
    v23 = v11;
  }
  else
  {
    v14 = v13 / 0x3E8;
    if ( a2 )
    {
      p_QuadPart = (PKSPIN_LOCK)TcpSelectUrgentTcbDelivery((__int64)SpinLock);
    }
    else
    {
      p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
    }
    if ( dword_14022C424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_140236823 & 8) != 0 )
    {
      *(_QWORD *)v33.Data4 = 0LL;
      *(_QWORD *)&v33.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_INJECTING_DATA,
        &v33,
        SpinLock,
        p_QuadPart,
        0LL,
        a5,
        0,
        a6,
        0,
        0,
        0,
        0);
    }
    p_QuadPart[10] -= a6 + a5;
    if ( a6 < 0 )
    {
      p_QuadPart[9] += a6;
    }
    v16 = p_QuadPart[11];
    v17 = a6 - v16;
    if ( v16 && a6 > 0 )
    {
      if ( v16 < a6 )
      {
        p_QuadPart[11] = 0LL;
      }
      else
      {
        p_QuadPart[11] = v16 - a6;
      }
    }
    if ( a5 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
      {
        __fastfail(0xEu);
      }
      TcpDeliverReceive(SpinLock, p_QuadPart, a3, a4, a5, LockArray_high, v14, 1);
      TcpDereferenceTcb((__int64)SpinLock);
      v18 = (PKSPIN_LOCK)&SpinLock[15].QuadPart;
    }
    else
    {
      if ( v17 > 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v28) = a6 - v16;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_4619b5a9bb0d321eadd1a7e5bf2719bd_Traceguids,
            SpinLock,
            v28);
        }
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, v17);
        SpinLock[15].LowPart |= 0x400u;
      }
      v18 = (PKSPIN_LOCK)&SpinLock[15].QuadPart;
      if ( (SpinLock[15].QuadPart & 0x800000000LL) != 0
        && (SpinLock[15].LowPart & 0x20) == 0
        && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( (v26 & 0x40) == 0 )
        {
          TcpAcceptFin(v25, v24);
        }
        if ( (SpinLock[15].QuadPart & 0x200000000LL) == 0 && *(_BYTE *)v18 >= 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
          {
            __fastfail(0xEu);
          }
          TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
          TcpDereferenceTcb((__int64)SpinLock);
        }
      }
    }
    if ( (*(_DWORD *)v18 & 2) != 0 && a6 + a5 && v17 > 0 )
    {
      v19 = v30;
      if ( !TcpTotalInOrderTcbInput(SpinLock) )
      {
        TcpDelayOrScheduleAck(v27, v30, v14, *((unsigned __int16 *)p_QuadPart + 48));
        *((_WORD *)p_QuadPart + 48) = 0;
      }
    }
    else
    {
      v19 = v30;
    }
    if ( (*(_DWORD *)v18 & 0x400000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      TcpFlushDelay(v19, v14);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      v20 = (char *)qword_140230818;
      v21 = (unsigned __int64)v19 << 6;
      v22 = *(_QWORD *)((char *)qword_140230818 + v21 + 40);
      if ( v22 )
      {
        *(_QWORD *)((char *)qword_140230818 + v21 + 40) = 0LL;
        *(_QWORD *)&v20[v21 + 48] = 0LL;
        LOBYTE(v20) = 1;
        NetioDereferenceNetBufferListChain(v22, (__int64)v20);
      }
    }
    v23 = v29;
  }
  KeLowerIrql(v23);
}
