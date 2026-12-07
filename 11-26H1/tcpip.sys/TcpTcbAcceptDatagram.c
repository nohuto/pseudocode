/*
 * XREFs of TcpTcbAcceptDatagram
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpGetPartitionFromKey
 *     TcpTimerReschedule
 *     TcpTimerUpdateNextExpirationTick
 *     WPP_SF_Dd
 */

void __fastcall TcpTcbAcceptDatagram(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5, int a6)
{
  __int64 v9; // rsi
  int v10; // r14d
  unsigned __int64 v11; // r15
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // ecx
  char *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rbx
  char *v23; // r9
  char *v24; // r14
  __int64 v25; // rsi
  unsigned __int64 v26; // rcx
  int v27; // edx
  char *PartitionFromKey; // r12
  PKSPIN_LOCK v29; // r13
  __int64 v30; // r13
  int v31; // ecx
  unsigned __int64 v32; // r12
  KSPIN_LOCK *v33; // r15
  int v34; // ecx
  char v35; // r12
  unsigned int LockArray_high; // ecx
  LARGE_INTEGER *v37; // rbx
  unsigned __int64 QuadPart; // rbx
  unsigned __int64 v39; // rbx
  __int16 v40; // ax
  WPP_TRACE_CONTROL_BLOCK *v41; // rcx
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r8
  unsigned __int64 v44; // rcx
  unsigned __int16 v45; // dx
  PKSPIN_LOCK v46; // r13
  __int64 v47; // [rsp+20h] [rbp-A8h]
  __int64 v48; // [rsp+28h] [rbp-A0h]
  __int64 v49; // [rsp+30h] [rbp-98h]
  __int16 v50; // [rsp+50h] [rbp-78h]
  __int16 v51; // [rsp+50h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  GUID v54; // [rsp+78h] [rbp-50h] BYREF

  v9 = a3;
  if ( (*(_BYTE *)(a1 + 794) & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 808) & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 1196) = 0;
      if ( dword_14022C424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236822 & 8) != 0 )
        {
          *(_QWORD *)v54.Data4 = 0LL;
          *(_QWORD *)&v54.Data1 = a1;
          McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v54, a1, 4, 0);
        }
      }
    }
    goto LABEL_7;
  }
  v10 = *(_DWORD *)(a1 + 764);
  v11 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v12 = *(_DWORD *)(a1 + 120);
  *(_BYTE *)(a1 + 754) = 0;
  LockHandle.LockQueue = 0LL;
  if ( (v12 & 4) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v13 = a2 + v10;
  if ( a2 + v10 != *(_DWORD *)(a1 + 1196) )
  {
    if ( !v13 )
    {
      v13 = 1;
    }
    *(_DWORD *)(a1 + 1196) = v13;
    v14 = *(_DWORD *)(a1 + 1176);
    if ( !v14 || v13 - v14 < 0 )
    {
      v50 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v11);
      v29 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v29 + 2) )
      {
        ;
      }
      if ( v50 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v51 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v11);
          v46 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v46 + 2) )
          {
            ;
          }
        }
        while ( v51 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
      {
        RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a2);
      }
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
      {
        goto LABEL_44;
      }
      v30 = *(int *)(a1 + 1176);
      if ( !(_DWORD)v30 )
      {
        goto LABEL_44;
      }
      v31 = *((_DWORD *)PartitionFromKey + 40);
      if ( v31 )
      {
        if ( (int)v30 - v31 >= 0 )
        {
          goto LABEL_44;
        }
      }
      *((_DWORD *)PartitionFromKey + 40) = v30;
      v32 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
      v33 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v32 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v33);
      v34 = *((_DWORD *)v33 + 47);
      if ( !v34 || (v35 = 0, (int)v30 - v34 < 0) )
      {
        *((_DWORD *)v33 + 47) = v30;
        v35 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v37 = (LARGE_INTEGER *)((char *)TimerTable + 240 * LockArray_high);
        PerformanceFrequency = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v37[3].QuadPart )
        {
          v37[2].QuadPart = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
          v37[3] = PerformanceFrequency;
        }
        QuadPart = v37[2].QuadPart;
      }
      else
      {
        QuadPart = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v39 = QuadPart / 0x3E8;
      if ( !v35 )
      {
        if ( 10000 * (v30 - (unsigned int)v39) >= (__int64)(v33[4] - v33[5] - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_60;
        }
        ++*((_DWORD *)v33 + 12);
      }
      v40 = *((_WORD *)v33 + 4);
      if ( (v40 & 2) == 0 )
      {
        if ( (v40 & 4) != 0 )
        {
          v41 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_60;
          }
          v45 = 11;
        }
        else
        {
          *((_WORD *)v33 + 4) = v40 | 4;
          *((_DWORD *)v33 + 47) = v39 + 10;
          if ( (_DWORD)v39 == -10 )
          {
            *((_DWORD *)v33 + 47) = 1;
          }
          TcpTimerReschedule((__int64)v33, v39);
          v41 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_60;
          }
          v45 = 10;
        }
        WPP_SF_Dd(
          v41->Logger,
          v45,
          (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          -286331153 * (((char *)v33 - (_BYTE *)TimerTable) >> 4),
          v39);
      }
LABEL_60:
      KeReleaseSpinLockFromDpcLevel(v33);
LABEL_44:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    *(_QWORD *)v54.Data4 = 0LL;
    *(_QWORD *)&v54.Data1 = a1;
    LODWORD(v47) = 4;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      240 * v9,
      &v54,
      a1,
      v47,
      v10,
      v9,
      *((_QWORD *)TimerTable + 30 * v9 + 3),
      *((_QWORD *)TimerTable + 30 * v9 + 2));
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    v15 = *(_QWORD *)(a1 + 32);
    if ( !v15
      || (v16 = *(_QWORD *)(a1 + 920)) == 0
      || (v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
          *(_DWORD *)(v15 + 32) != (_DWORD)v17)
      || *(_DWORD *)(v16 + 32) != (_DWORD)v17 )
    {
      v18 = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 120) = v18 | 0x10000;
      if ( (v18 & 0x400000) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v19 = (char *)qword_140230818;
        v20 = a1 + 704;
        *(_DWORD *)(a1 + 120) |= 0x400000u;
        v21 = v9 << 6;
        v22 = v9;
        *(_QWORD *)(a1 + 704) = 0LL;
        v23 = &v19[64 * v9];
        if ( *((_QWORD *)v23 + 1) )
        {
          **((_QWORD **)v23 + 2) = v20;
        }
        else
        {
          *(_QWORD *)&v19[v21 + 8] = v20;
        }
        *((_QWORD *)v23 + 2) = v20;
        if ( !*(_DWORD *)&v19[v21] )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v24 = (char *)TimerTable;
            v25 = 240 * v9;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)TimerTable + 30 * v22 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v42 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v43 = PerformanceFrequency;
              *(_QWORD *)&v24[v25 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v44 = ((1000000 * HIDWORD(v42.QuadPart) / (unsigned __int64)v43.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v42.QuadPart) % (unsigned __int64)v43.QuadPart) << 32) + 1000000LL
                                                                                                * v42.LowPart)
                  / v43.QuadPart;
              if ( (__int64)(*(_QWORD *)&v24[v25 + 16] - v44) > 0 )
              {
                v44 = *(_QWORD *)&v24[v25 + 16];
              }
              *(_QWORD *)&v24[v25 + 16] = v44;
            }
            v26 = *(_QWORD *)&v24[v25 + 16];
          }
          else
          {
            v26 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v27 = v26 / 0x3E8 + 10;
          if ( (unsigned int)(v26 / 0x3E8) == -10 )
          {
            v27 = 1;
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v22, v27);
        }
      }
    }
  }
LABEL_7:
  *(_DWORD *)(a1 + 808) &= ~0x40u;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 1) != 0 )
  {
    LODWORD(v49) = a6;
    LODWORD(v48) = a5;
    LODWORD(v47) = a4;
    *(_QWORD *)v54.Data4 = 0LL;
    *(_QWORD *)&v54.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_RECEIVE_V1,
      &v54,
      a1,
      v47,
      v48,
      v49);
  }
}
