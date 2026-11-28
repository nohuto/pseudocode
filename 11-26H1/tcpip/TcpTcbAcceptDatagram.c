/*
 * XREFs of TcpTcbAcceptDatagram @ 0x140048810
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTcbAcceptDatagram(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  unsigned int v8; // ebx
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
  __int64 v25; // r15
  __int64 v26; // rsi
  unsigned __int64 v27; // rcx
  int v28; // edx
  char *PartitionFromKey; // r12
  PKSPIN_LOCK v30; // r13
  __int64 v31; // r13
  int v32; // ecx
  unsigned __int64 v33; // r12
  KSPIN_LOCK *v34; // r15
  int v35; // ecx
  char v36; // r12
  unsigned int LockArray_high; // ecx
  LARGE_INTEGER *v38; // rbx
  unsigned __int64 QuadPart; // rbx
  unsigned __int64 v40; // rbx
  __int16 v41; // ax
  PDEVICE_OBJECT v42; // rcx
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER v44; // r8
  unsigned __int64 v45; // rcx
  __int64 v46; // rdx
  PKSPIN_LOCK v47; // r13
  __int64 v48; // [rsp+20h] [rbp-A8h]
  __int16 v49; // [rsp+50h] [rbp-78h]
  __int16 v50; // [rsp+50h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  GUID v53; // [rsp+78h] [rbp-50h] BYREF

  v8 = a2;
  v9 = (unsigned int)a3;
  if ( (*(_BYTE *)(a1 + 794) & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 808) & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 1196) = 0;
      if ( dword_14022C424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 8) != 0 )
        {
          *(_QWORD *)v53.Data4 = 0LL;
          *(_QWORD *)&v53.Data1 = a1;
          McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v53, a1, 4, 0);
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
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2, a3);
  v13 = v8 + v10;
  if ( v8 + v10 != *(_DWORD *)(a1 + 1196) )
  {
    if ( !v13 )
      v13 = 1;
    *(_DWORD *)(a1 + 1196) = v13;
    v14 = *(_DWORD *)(a1 + 1176);
    if ( !v14 || v13 - v14 < 0 )
    {
      v49 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v11);
      v30 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v30 + 2) )
        ;
      if ( v49 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v50 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v11);
          v47 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v47 + 2) )
            ;
        }
        while ( v50 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v8);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
        goto LABEL_44;
      v31 = *(int *)(a1 + 1176);
      if ( !(_DWORD)v31 )
        goto LABEL_44;
      v32 = *((_DWORD *)PartitionFromKey + 40);
      if ( v32 )
      {
        if ( (int)v31 - v32 >= 0 )
          goto LABEL_44;
      }
      *((_DWORD *)PartitionFromKey + 40) = v31;
      v33 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
      v34 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v33 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v34);
      v35 = *((_DWORD *)v34 + 47);
      if ( !v35 || (v36 = 0, (int)v31 - v35 < 0) )
      {
        *((_DWORD *)v34 + 47) = v31;
        v36 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v38 = (LARGE_INTEGER *)((char *)TimerTable + 240 * LockArray_high);
        PerformanceFrequency.QuadPart = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v38[3].QuadPart )
        {
          v38[2].QuadPart = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
          v38[3] = PerformanceFrequency;
        }
        QuadPart = v38[2].QuadPart;
      }
      else
      {
        QuadPart = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v40 = QuadPart / 0x3E8;
      if ( !v36 )
      {
        if ( 10000 * (v31 - (unsigned int)v40) >= (__int64)(v34[4] - v34[5] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_60;
        ++*((_DWORD *)v34 + 12);
      }
      v41 = *((_WORD *)v34 + 4);
      if ( (v41 & 2) == 0 )
      {
        if ( (v41 & 4) != 0 )
        {
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_60;
          }
          v46 = 11LL;
        }
        else
        {
          *((_WORD *)v34 + 4) = v41 | 4;
          *((_DWORD *)v34 + 47) = v40 + 10;
          if ( (_DWORD)v40 == -10 )
            *((_DWORD *)v34 + 47) = 1;
          TcpTimerReschedule((__int64)v34, v40);
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_60;
          }
          v46 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v42 + 3),
          v46,
          &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          0xEEEEEEEEEEEEEEEFuLL * (((char *)v34 - (_BYTE *)TimerTable) >> 4),
          v40);
      }
LABEL_60:
      KeReleaseSpinLockFromDpcLevel(v34);
LABEL_44:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    *(_QWORD *)v53.Data4 = 0LL;
    *(_QWORD *)&v53.Data1 = a1;
    LODWORD(v48) = 4;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      240 * v9,
      &v53,
      a1,
      v48,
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
      || (v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v15 + 32) != (_DWORD)v17)
      || *(_DWORD *)(v16 + 32) != (_DWORD)v17 )
    {
      v18 = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 120) = v18 | 0x10000;
      if ( (v18 & 0x400000) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
          __fastfail(0xEu);
        v19 = (char *)qword_140230818;
        v20 = a1 + 704;
        *(_DWORD *)(a1 + 120) |= 0x400000u;
        v21 = v9 << 6;
        v22 = v9;
        *(_QWORD *)(a1 + 704) = 0LL;
        v23 = &v19[64 * v9];
        if ( *((_QWORD *)v23 + 1) )
          **((_QWORD **)v23 + 2) = v20;
        else
          *(_QWORD *)&v19[v21 + 8] = v20;
        *((_QWORD *)v23 + 2) = v20;
        if ( !*(_DWORD *)&v19[v21] )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v24 = (char *)TimerTable;
            v25 = MEMORY[0xFFFFF78000000008];
            v26 = 240 * v9;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)TimerTable + 30 * v22 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v43 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v44 = PerformanceFrequency;
              *(_QWORD *)&v24[v26 + 24] = v25;
              v45 = ((1000000 * HIDWORD(v43.QuadPart) / (unsigned __int64)v44.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v43.QuadPart) % (unsigned __int64)v44.QuadPart) << 32) + 1000000LL
                                                                                                * v43.LowPart)
                  / v44.QuadPart;
              if ( (__int64)(*(_QWORD *)&v24[v26 + 16] - v45) > 0 )
                v45 = *(_QWORD *)&v24[v26 + 16];
              *(_QWORD *)&v24[v26 + 16] = v45;
            }
            v27 = *(_QWORD *)&v24[v26 + 16];
          }
          else
          {
            v27 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v28 = v27 / 0x3E8 + 10;
          if ( (unsigned int)(v27 / 0x3E8) == -10 )
            v28 = 1;
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v22, v28);
        }
      }
    }
  }
LABEL_7:
  *(_DWORD *)(a1 + 808) &= ~0x40u;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 1) != 0 )
  {
    *(_QWORD *)v53.Data4 = 0LL;
    *(_QWORD *)&v53.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
      (unsigned int)&v53,
      a1,
      a4,
      a5,
      a6);
  }
}
