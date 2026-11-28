/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x140047760
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpPushRequestReceive @ 0x1400E07BC (TcpPushRequestReceive.c)
 *     TcpKeepAliveTimeout @ 0x140116180 (TcpKeepAliveTimeout.c)
 *     TcpPacingTimeout @ 0x140135170 (TcpPacingTimeout.c)
 *     TcpSwsTimeout @ 0x140135C7C (TcpSwsTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140136C54 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpConnectTimeout @ 0x140164390 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x140164560 (TcpDisconnectTimeout.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140169BEC (TcpTcbReassemblyRateTimeout.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // r14
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v9; // r12
  KSPIN_LOCK *v10; // r13
  KSPIN_LOCK *v11; // rcx
  KSPIN_LOCK *v12; // r15
  KSPIN_LOCK *v13; // rsi
  KSPIN_LOCK *v14; // rbx
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  char v19; // r12
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  PKSPIN_LOCK v24; // rbx
  int v25; // eax
  __int64 v26; // rax
  bool v27; // sf
  int v28; // eax
  __int64 v29; // [rsp+28h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-11h] BYREF
  __int128 v31; // [rsp+50h] [rbp+7h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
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
        v7 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 1160);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(NextExpiredTimerWheelEntry - 1152)) <= 1 )
          __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v7 )
      {
        v9 = v7;
        v10 = v7;
        v11 = v7;
        v12 = v7;
        v13 = v7;
        v14 = v7;
        v7 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v11);
        v16 = *((_DWORD *)v9 + 30);
        *((_DWORD *)v9 + 30) = v16 | 0x800000;
        if ( (v16 & 4) == 0 )
        {
          v19 = 0;
          goto LABEL_16;
        }
        v17 = *((_DWORD *)v14 + 300);
        if ( v17 && v17 - *((_DWORD *)v9 + 294) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v13 + 804) < 0) )
          {
            v31 = 0LL;
            if ( (byte_140236822 & 8) != 0 )
            {
              LODWORD(v29) = 0;
              *(_QWORD *)&v31 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v31,
                (_DWORD)v12,
                5,
                v29);
            }
          }
          *((_DWORD *)v14 + 300) = 0;
          TcpPacingTimeout(v12);
        }
        v18 = *((_DWORD *)v14 + 295);
        if ( v18 && v18 - *((_DWORD *)v10 + 294) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v13 + 804) < 0) )
          {
            v31 = 0LL;
            if ( (byte_140236822 & 8) != 0 )
            {
              LODWORD(v29) = 0;
              *(_QWORD *)&v31 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v31,
                (_DWORD)v12,
                0,
                v29);
            }
          }
          *((_DWORD *)v14 + 295) = 0;
          if ( !TcpRetransmitTimeout((unsigned __int16 *)v12) )
          {
            v19 = 0;
            goto LABEL_16;
          }
          v19 = 1;
        }
        else
        {
          v19 = 0;
        }
        v20 = *((_DWORD *)v14 + 299);
        if ( v20 && v20 - *((_DWORD *)v10 + 294) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v13 + 804) < 0) )
          {
            v31 = 0LL;
            if ( (byte_140236822 & 8) != 0 )
            {
              LODWORD(v29) = 0;
              *(_QWORD *)&v31 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v31,
                (_DWORD)v12,
                4,
                v29);
            }
          }
          *((_DWORD *)v14 + 299) = 0;
          if ( !(unsigned __int8)TcpKeepAliveTimeout(v12) )
            goto LABEL_16;
        }
        v21 = *((_DWORD *)v14 + 297);
        if ( v21 && v21 - *((_DWORD *)v10 + 294) <= 0 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v13 + 804) < 0) )
          {
            v31 = 0LL;
            if ( (byte_140236822 & 8) != 0 )
            {
              LODWORD(v29) = 0;
              *(_QWORD *)&v31 = v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v31,
                (_DWORD)v12,
                2,
                v29);
            }
          }
          *((_DWORD *)v14 + 297) = 0;
          v27 = *((_DWORD *)v13 + 186) - *((_DWORD *)v13 + 132) < 0;
          *((_BYTE *)v13 + 180) = 0;
          if ( v27 )
          {
            *((_DWORD *)v13 + 30) |= 0x1000u;
            LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
            TcpTcbDelay(v12, v15);
          }
        }
        v22 = *((_DWORD *)v14 + 296);
        if ( !v22 || v22 - *((_DWORD *)v10 + 294) > 0 )
          goto LABEL_15;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v13 + 804) < 0) )
        {
          v31 = 0LL;
          if ( (byte_140236822 & 8) != 0 )
          {
            LODWORD(v29) = 0;
            *(_QWORD *)&v31 = v12;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_EXPIRE_TIMER,
              (unsigned int)&v31,
              (_DWORD)v12,
              1,
              v29);
          }
        }
        *((_DWORD *)v14 + 296) = 0;
        if ( *((int *)v13 + 28) >= 4 )
        {
          if ( (*((_DWORD *)v13 + 202) & 0x80u) == 0 || (unsigned __int8)TcpDisconnectTimeout(v12) )
          {
            if ( *((_WORD *)v13 + 407) )
              TcpSwsTimeout(v12);
            v28 = *((_DWORD *)v13 + 202);
            if ( (v28 & 0x20) != 0 )
              *((_DWORD *)v13 + 202) = v28 & 0xFFFFFFDF;
            if ( (*((_DWORD *)v13 + 31) & 0x10) != 0 && *(_BYTE *)(v13[117] + 34) )
              TcpTcbReassemblyRateTimeout(v12);
LABEL_15:
            v23 = *((_DWORD *)v14 + 298);
            if ( v23 && v23 - *((_DWORD *)v10 + 294) <= 0 )
            {
              if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v13 + 804) < 0) )
              {
                v31 = 0LL;
                if ( (byte_140236822 & 8) != 0 )
                {
                  LODWORD(v29) = 0;
                  *(_QWORD *)&v31 = v12;
                  McTemplateK0pqq_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                    (unsigned int)&v31,
                    (_DWORD)v12,
                    3,
                    v29);
                }
              }
              *((_DWORD *)v14 + 298) = 0;
              TcpPushRequestReceive(v12);
            }
          }
        }
        else if ( (unsigned __int8)TcpConnectTimeout(v12) )
        {
          goto LABEL_15;
        }
LABEL_16:
        *((_DWORD *)v13 + 30) &= ~0x800000u;
        v24 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v24 + 2) )
          ;
        if ( (v13[15] & 2) != 0 )
        {
          v25 = *((_DWORD *)v13 + 202);
          if ( (v25 & 8) != 0 && v19 && (v25 & 0x10) == 0 )
          {
            *((_DWORD *)v13 + 202) = v25 | 0x10;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v12 + 145);
        v26 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
        if ( v26 )
        {
          v7 = (KSPIN_LOCK *)(v26 - 1160);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v26 - 1152)) <= 1 )
            __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel(v12);
        TcpDereferenceTcb((__int64)v12);
      }
    }
  }
}
