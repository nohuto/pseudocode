/*
 * XREFs of TcpProcessExpiredTcbTimers
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpConnectTimeout
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDereferenceTcb
 *     TcpDisconnectTimeout
 *     TcpKeepAliveTimeout
 *     TcpPacingTimeout
 *     TcpPushRequestReceive
 *     TcpRetransmitTimeout
 *     TcpSwsTimeout
 *     TcpTcbDelay
 *     TcpTcbReassemblyRateTimeout
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // rcx
  LARGE_INTEGER *v7; // r14
  __int64 NextExpiredTimerWheelEntry; // rax
  LARGE_INTEGER *v9; // r12
  LARGE_INTEGER *v10; // r13
  KSPIN_LOCK *p_QuadPart; // rcx
  LARGE_INTEGER *v12; // r15
  LARGE_INTEGER *v13; // rsi
  LARGE_INTEGER *v14; // rbx
  ULONG LowPart; // ecx
  ULONG v16; // eax
  LONG HighPart; // eax
  char v18; // r12
  LONG v19; // eax
  LONG v20; // eax
  ULONG v21; // eax
  ULONG v22; // eax
  PKSPIN_LOCK v23; // rbx
  ULONG v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  bool v27; // sf
  ULONG v28; // eax
  __int64 v29; // [rsp+20h] [rbp-29h]
  __int64 v30; // [rsp+28h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-11h] BYREF
  GUID v32; // [rsp+50h] [rbp+7h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v6 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
    }
    else
    {
      v7 = 0LL;
      RtlUpdateCurrentTimerWheelTick(v6, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v7 = (LARGE_INTEGER *)(NextExpiredTimerWheelEntry - 1160);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 1152)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v7 )
      {
        v9 = v7;
        v10 = v7;
        p_QuadPart = (KSPIN_LOCK *)&v7->QuadPart;
        v12 = v7;
        v13 = v7;
        v14 = v7;
        v7 = 0LL;
        KeAcquireSpinLockAtDpcLevel(p_QuadPart);
        LowPart = v9[15].LowPart;
        v9[15].LowPart = LowPart | 0x800000;
        if ( (LowPart & 4) == 0 )
        {
          v18 = 0;
          goto LABEL_16;
        }
        v16 = v14[150].LowPart;
        if ( v16 && (int)(v16 - v9[147].LowPart) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13[100].QuadPart & 0x8000000000LL) != 0) )
          {
            v32 = 0LL;
            if ( (unk_140236822 & 8) != 0 )
            {
              LODWORD(v30) = 0;
              LODWORD(v29) = 5;
              *(_QWORD *)&v32.Data1 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                &v32,
                v12,
                v29,
                v30);
            }
          }
          v14[150].LowPart = 0;
          TcpPacingTimeout((PKSPIN_LOCK)&v12->QuadPart);
        }
        HighPart = v14[147].HighPart;
        if ( HighPart && (signed int)(HighPart - v10[147].LowPart) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13[100].QuadPart & 0x8000000000LL) != 0) )
          {
            v32 = 0LL;
            if ( (unk_140236822 & 8) != 0 )
            {
              LODWORD(v30) = 0;
              LODWORD(v29) = 0;
              *(_QWORD *)&v32.Data1 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                &v32,
                v12,
                v29,
                v30);
            }
          }
          v14[147].HighPart = 0;
          if ( !TcpRetransmitTimeout((PKSPIN_LOCK)&v12->QuadPart) )
          {
            v18 = 0;
            goto LABEL_16;
          }
          v18 = 1;
        }
        else
        {
          v18 = 0;
        }
        v19 = v14[149].HighPart;
        if ( v19 && (signed int)(v19 - v10[147].LowPart) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13[100].QuadPart & 0x8000000000LL) != 0) )
          {
            v32 = 0LL;
            if ( (unk_140236822 & 8) != 0 )
            {
              LODWORD(v30) = 0;
              LODWORD(v29) = 4;
              *(_QWORD *)&v32.Data1 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                &v32,
                v12,
                v29,
                v30);
            }
          }
          v14[149].HighPart = 0;
          if ( !TcpKeepAliveTimeout(v12) )
          {
            goto LABEL_16;
          }
        }
        v20 = v14[148].HighPart;
        if ( v20 && (signed int)(v20 - v10[147].LowPart) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13[100].QuadPart & 0x8000000000LL) != 0) )
          {
            v32 = 0LL;
            if ( (unk_140236822 & 8) != 0 )
            {
              LODWORD(v30) = 0;
              LODWORD(v29) = 2;
              *(_QWORD *)&v32.Data1 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_TCB_EXPIRE_TIMER,
                &v32,
                v12,
                v29,
                v30);
            }
          }
          v14[148].HighPart = 0;
          v27 = (signed int)(v13[93].LowPart - v13[66].LowPart) < 0;
          BYTE4(v13[22].QuadPart) = 0;
          if ( v27 )
          {
            v13[15].LowPart |= 0x1000u;
            TcpTcbDelay((__int64)v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
        v21 = v14[148].LowPart;
        if ( !v21 || (int)(v21 - v10[147].LowPart) > 0 )
        {
          goto LABEL_15;
        }
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13[100].QuadPart & 0x8000000000LL) != 0) )
        {
          v32 = 0LL;
          if ( (unk_140236822 & 8) != 0 )
          {
            LODWORD(v30) = 0;
            LODWORD(v29) = 1;
            *(_QWORD *)&v32.Data1 = v12;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TCB_EXPIRE_TIMER,
              &v32,
              v12,
              v29,
              v30);
          }
        }
        v14[148].LowPart = 0;
        if ( (int)v13[14].LowPart >= 4 )
        {
          if ( (v13[101].LowPart & 0x80u) == 0 || TcpDisconnectTimeout(v12) )
          {
            if ( HIWORD(v13[101].QuadPart) )
            {
              TcpSwsTimeout((__int64)v12);
            }
            v28 = v13[101].LowPart;
            if ( (v28 & 0x20) != 0 )
            {
              v13[101].LowPart = v28 & 0xFFFFFFDF;
            }
            if ( (v13[15].HighPart & 0x10) != 0 && *(_BYTE *)(v13[117].QuadPart + 34) )
            {
              TcpTcbReassemblyRateTimeout((__int64)v12);
            }
LABEL_15:
            v22 = v14[149].LowPart;
            if ( v22 && (int)(v22 - v10[147].LowPart) <= 0 )
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13[100].QuadPart & 0x8000000000LL) != 0) )
              {
                v32 = 0LL;
                if ( (unk_140236822 & 8) != 0 )
                {
                  LODWORD(v30) = 0;
                  LODWORD(v29) = 3;
                  *(_QWORD *)&v32.Data1 = v12;
                  McTemplateK0pqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_TCB_EXPIRE_TIMER,
                    &v32,
                    v12,
                    v29,
                    v30);
                }
              }
              v14[149].LowPart = 0;
              TcpPushRequestReceive(v12);
            }
          }
        }
        else if ( TcpConnectTimeout(v12) )
        {
          goto LABEL_15;
        }
LABEL_16:
        v13[15].LowPart &= ~0x800000u;
        v23 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v23 + 2) )
        {
          ;
        }
        if ( (v13[15].LowPart & 2) != 0 )
        {
          v24 = v13[101].LowPart;
          if ( (v24 & 8) != 0 && v18 && (v24 & 0x10) == 0 )
          {
            v13[101].LowPart = v24 | 0x10;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), (__int64)&v12[145]);
        v25 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
        if ( v25 )
        {
          v7 = (LARGE_INTEGER *)(v25 - 1160);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v25 - 1152)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12->QuadPart);
        TcpDereferenceTcb((__int64)v12, v26);
      }
    }
  }
}
