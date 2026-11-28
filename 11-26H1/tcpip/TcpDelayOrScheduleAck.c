/*
 * XREFs of TcpDelayOrScheduleAck @ 0x14002E0D0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // r14d
  __int64 v6; // r13
  __int64 v8; // rcx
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
  PDEVICE_OBJECT v32; // rcx
  __int64 v33; // rdx
  PKSPIN_LOCK v34; // rbx
  __int16 v35; // [rsp+50h] [rbp-78h]
  char v36; // [rsp+50h] [rbp-78h]
  __int16 v37; // [rsp+50h] [rbp-78h]
  unsigned int v38; // [rsp+54h] [rbp-74h]
  __int64 v39; // [rsp+58h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v41[2]; // [rsp+78h] [rbp-50h] BYREF

  v38 = a3;
  v5 = a3;
  v6 = (unsigned int)a2;
  while ( a4 )
  {
    v8 = *(unsigned __int8 *)(a1 + 180);
    v9 = a4--;
    *(_BYTE *)(a1 + 180) = v8 + 1;
    if ( (_BYTE)v8 == 0xFF )
    {
      *(_BYTE *)(a1 + 180) = -1;
    }
    else
    {
      if ( (_BYTE)v8 + 1 == *(_BYTE *)(a1 + 787) )
      {
        v15 = *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 120) = v15 | 0x1000;
        if ( (v15 & 0x400000) == 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
            __fastfail(0xEu);
          v16 = qword_140230818;
          v17 = a1 + 704;
          *(_DWORD *)(a1 + 120) |= 0x400000u;
          *(_QWORD *)(a1 + 704) = 0LL;
          v18 = (char *)&v16[8 * v6];
          if ( *((_QWORD *)v18 + 1) )
            **((_QWORD **)v18 + 2) = v17;
          else
            v16[8 * v6 + 1] = v17;
          *((_QWORD *)v18 + 2) = v17;
          TcpScheduleFlushDelay((unsigned int)v6);
        }
        if ( a4 )
        {
          v19 = *(unsigned __int8 *)(a1 + 180);
          if ( (unsigned int)(v9 + v19 - 1) > 0xFF )
            *(_BYTE *)(a1 + 180) = -1;
          else
            *(_BYTE *)(a1 + 180) = a4 + v19;
        }
        return;
      }
      if ( !(_BYTE)v8 )
      {
        v10 = *(unsigned __int16 *)(a1 + 784);
        v11 = *(_QWORD *)(a1 + 64);
        v12 = *(_DWORD *)(a1 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v12 & 4) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, a2, a3);
        v13 = v5 + v10;
        if ( v5 + v10 != *(_DWORD *)(a1 + 1188) )
        {
          if ( !v13 )
            v13 = 1;
          *(_DWORD *)(a1 + 1188) = v13;
          v14 = *(_DWORD *)(a1 + 1176);
          if ( !v14 || v13 - v14 < 0 )
          {
            v35 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v11);
            v21 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
            while ( *((_DWORD *)v21 + 2) )
              ;
            if ( v35 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v37 = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v11);
                v34 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                while ( *((_DWORD *)v34 + 2) )
                  ;
              }
              while ( v37 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v38);
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
              goto LABEL_36;
            v22 = *(int *)(a1 + 1176);
            if ( !(_DWORD)v22 )
              goto LABEL_36;
            v23 = *((_DWORD *)PartitionFromKey + 40);
            if ( v23 )
            {
              if ( (int)v22 - v23 >= 0 )
                goto LABEL_36;
            }
            *((_DWORD *)PartitionFromKey + 40) = v22;
            v24 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
            v25 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v24 % KeQueryActiveProcessorCountEx(0xFFFFu)));
            KeAcquireSpinLockAtDpcLevel(v25);
            v26 = *((_DWORD *)v25 + 47);
            if ( !v26 || (v36 = 0, (int)v22 - v26 < 0) )
            {
              *((_DWORD *)v25 + 47) = v22;
              v36 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v28 = (char *)TimerTable + 240 * LockArray_high;
              v39 = MEMORY[0xFFFFF78000000008];
              if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v28 + 3) )
              {
                *((_QWORD *)v28 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
                *((_QWORD *)v28 + 3) = v39;
              }
              v29 = *((_QWORD *)v28 + 2);
            }
            else
            {
              v29 = TcpConvertPerformanceCounterToMicroseconds(0LL);
            }
            v30 = v29 / 0x3E8;
            if ( v36 )
            {
LABEL_47:
              v31 = *((_WORD *)v25 + 4);
              if ( (v31 & 2) == 0 )
              {
                if ( (v31 & 4) != 0 )
                {
                  v32 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    v33 = 11LL;
                    goto LABEL_69;
                  }
                }
                else
                {
                  *((_WORD *)v25 + 4) = v31 | 4;
                  *((_DWORD *)v25 + 47) = v30 + 10;
                  if ( (_DWORD)v30 == -10 )
                    *((_DWORD *)v25 + 47) = 1;
                  TcpTimerReschedule(v25, (unsigned int)v30);
                  v32 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    v33 = 10LL;
LABEL_69:
                    WPP_SF_Dd(
                      *((_QWORD *)v32 + 3),
                      v33,
                      &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
                      0xEEEEEEEEEEEEEEEFuLL * (((char *)v25 - (_BYTE *)TimerTable) >> 4),
                      v30);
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
            v5 = v38;
          }
        }
        if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v41[1] = 0LL;
          v41[0] = a1;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            240 * v6,
            (unsigned int)v41,
            a1,
            2,
            v10,
            v6,
            *((_QWORD *)TimerTable + 30 * v6 + 3),
            *((_QWORD *)TimerTable + 30 * v6 + 2));
        }
      }
    }
  }
}
