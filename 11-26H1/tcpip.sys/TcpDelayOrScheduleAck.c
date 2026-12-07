/*
 * XREFs of TcpDelayOrScheduleAck
 * Callers:
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpGetPartitionFromKey
 *     TcpScheduleFlushDelay
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v5; // r14d
  __int64 v6; // r13
  char v8; // cl
  int v9; // ebx
  int v10; // r15d
  unsigned __int64 v11; // r12
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // ecx
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  char *v18; // r8
  int v19; // ecx
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v21; // rbx
  __int64 v22; // r12
  int v23; // ecx
  unsigned __int64 v24; // r14
  KSPIN_LOCK *v25; // r14
  int v26; // ecx
  unsigned int LockArray_high; // ecx
  char *v28; // rbx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rbx
  __int16 v31; // ax
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  unsigned __int16 v33; // dx
  PKSPIN_LOCK v34; // rbx
  __int64 v35; // [rsp+20h] [rbp-A8h]
  __int64 v36; // [rsp+28h] [rbp-A0h]
  __int64 v37; // [rsp+30h] [rbp-98h]
  __int16 v38; // [rsp+50h] [rbp-78h]
  char v39; // [rsp+50h] [rbp-78h]
  __int16 v40; // [rsp+50h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  GUID v43; // [rsp+78h] [rbp-50h] BYREF

  v5 = a3;
  v6 = a2;
  while ( a4 )
  {
    v8 = *(_BYTE *)(a1 + 180);
    v9 = a4--;
    *(_BYTE *)(a1 + 180) = v8 + 1;
    if ( v8 == -1 )
    {
      *(_BYTE *)(a1 + 180) = -1;
    }
    else
    {
      if ( v8 + 1 == *(_BYTE *)(a1 + 787) )
      {
        v15 = *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 120) = v15 | 0x1000;
        if ( (v15 & 0x400000) == 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v16 = qword_140230818;
          v17 = a1 + 704;
          *(_DWORD *)(a1 + 120) |= 0x400000u;
          *(_QWORD *)(a1 + 704) = 0LL;
          v18 = (char *)&v16[8 * v6];
          if ( *((_QWORD *)v18 + 1) )
          {
            **((_QWORD **)v18 + 2) = v17;
          }
          else
          {
            v16[8 * v6 + 1] = v17;
          }
          *((_QWORD *)v18 + 2) = v17;
          TcpScheduleFlushDelay(v6);
        }
        if ( a4 )
        {
          v19 = *(unsigned __int8 *)(a1 + 180);
          if ( (unsigned int)(v9 + v19 - 1) > 0xFF )
          {
            *(_BYTE *)(a1 + 180) = -1;
          }
          else
          {
            *(_BYTE *)(a1 + 180) = a4 + v19;
          }
        }
        return;
      }
      if ( !v8 )
      {
        v10 = *(unsigned __int16 *)(a1 + 784);
        v11 = *(_QWORD *)(a1 + 64);
        v12 = *(_DWORD *)(a1 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v12 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v13 = v5 + v10;
        if ( v5 + v10 != *(_DWORD *)(a1 + 1188) )
        {
          if ( !v13 )
          {
            v13 = 1;
          }
          *(_DWORD *)(a1 + 1188) = v13;
          v14 = *(_DWORD *)(a1 + 1176);
          if ( !v14 || v13 - v14 < 0 )
          {
            v38 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v11);
            v21 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
            while ( *((_DWORD *)v21 + 2) )
            {
              ;
            }
            if ( v38 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v40 = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v11);
                v34 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                while ( *((_DWORD *)v34 + 2) )
                {
                  ;
                }
              }
              while ( v40 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
            {
              RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a3);
            }
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
            {
              goto LABEL_36;
            }
            v22 = *(int *)(a1 + 1176);
            if ( !(_DWORD)v22 )
            {
              goto LABEL_36;
            }
            v23 = *((_DWORD *)PartitionFromKey + 40);
            if ( v23 )
            {
              if ( (int)v22 - v23 >= 0 )
              {
                goto LABEL_36;
              }
            }
            *((_DWORD *)PartitionFromKey + 40) = v22;
            v24 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
            v25 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v24 % KeQueryActiveProcessorCountEx(0xFFFFu)));
            KeAcquireSpinLockAtDpcLevel(v25);
            v26 = *((_DWORD *)v25 + 47);
            if ( !v26 || (v39 = 0, (int)v22 - v26 < 0) )
            {
              *((_DWORD *)v25 + 47) = v22;
              v39 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v28 = (char *)TimerTable + 240 * LockArray_high;
              if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v28 + 3) )
              {
                *((_QWORD *)v28 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
                *((_QWORD *)v28 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              }
              v29 = *((_QWORD *)v28 + 2);
            }
            else
            {
              v29 = TcpConvertPerformanceCounterToMicroseconds(0LL);
            }
            v30 = v29 / 0x3E8;
            if ( v39 )
            {
LABEL_47:
              v31 = *((_WORD *)v25 + 4);
              if ( (v31 & 2) == 0 )
              {
                if ( (v31 & 4) != 0 )
                {
                  v32 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 6u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                  {
                    v33 = 11;
                    goto LABEL_69;
                  }
                }
                else
                {
                  *((_WORD *)v25 + 4) = v31 | 4;
                  *((_DWORD *)v25 + 47) = v30 + 10;
                  if ( (_DWORD)v30 == -10 )
                  {
                    *((_DWORD *)v25 + 47) = 1;
                  }
                  TcpTimerReschedule((__int64)v25, v30);
                  v32 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 6u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                  {
                    v33 = 10;
LABEL_69:
                    LODWORD(v35) = v30;
                    WPP_SF_Dd(
                      v32->Logger,
                      v33,
                      (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
                      -286331153 * (((char *)v25 - (_BYTE *)TimerTable) >> 4),
                      v35);
                  }
                }
              }
            }
            else if ( 10000 * (v22 - (unsigned int)v30) < (__int64)(v25[4] - v25[5] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v25 + 12);
              goto LABEL_47;
            }
            KeReleaseSpinLockFromDpcLevel(v25);
LABEL_36:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v5 = a3;
          }
        }
        if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          *(_QWORD *)v43.Data4 = 0LL;
          *(_QWORD *)&v43.Data1 = a1;
          LODWORD(v37) = v6;
          LODWORD(v36) = v10;
          LODWORD(v35) = 2;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            240 * v6,
            &v43,
            a1,
            v35,
            v36,
            v37,
            *((_QWORD *)TimerTable + 30 * v6 + 3),
            *((_QWORD *)TimerTable + 30 * v6 + 2));
        }
      }
    }
  }
}
