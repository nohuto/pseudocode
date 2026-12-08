/*
 * XREFs of PoBroadcastSystemState
 * Callers:
 *     PnprQuiesceDevices
 *     PnprWakeDevices
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 *     PopSetDevicesSystemState
 * Callees:
 *     BgDisplayFade
 *     DbgPrint
 *     EmPowerPagingEnabled
 *     EtwTraceKernelEvent
 *     ExAcquireTimeRefreshLockExclusive
 *     ExReleaseTimeRefreshLockExclusive
 *     IoConfigureCrashDump
 *     IoNotifyPowerOperationVetoed
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     MmShutdownSystem
 *     ObShutdownSystem
 *     PopBootLoaderSiData
 *     PopCheckpointSystemSleep
 *     PopDiagTraceDevicesLevel
 *     PopDiagTraceDevicesSuspend
 *     PopDiagTraceDevicesWakeEnd
 *     PopDiagTraceEventNoPayload
 *     PopDirectedDripsNotifyTransitionFailed
 *     PopFxActivateDevicesForSx
 *     PopFxIdleDevicesFromSx
 *     PopFxNotifySxTransitionState
 *     PopMapInternalActionToIrpAction
 *     PopSetupSleepNotifies
 *     PopSleepDeviceList
 *     PopUpdateSmbiosData
 *     PopVerifierFlushMemoryBeforeSleep
 *     PopWakeDeviceList
 *     WmiAcquireSmbiosLockExclusive
 *     WmipReleaseSmbiosLockShared
 */

__int64 __fastcall PoBroadcastSystemState(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // r15
  char *v6; // rbx
  int v7; // edx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r12d
  int v12; // esi
  int i; // esi
  int v15; // ecx
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  int v20; // eax
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  LARGE_INTEGER *p_Interval; // [rsp+30h] [rbp-18h] BYREF
  __int64 v28; // [rsp+38h] [rbp-10h]
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+48h] BYREF

  v4 = *(_BYTE *)(a1 + 25);
  v6 = (char *)qword_140F110B0;
  *(_BYTE *)qword_140F110B0 = *(_BYTE *)(a1 + 26);
  *((_DWORD *)v6 + 1) = *(_DWORD *)(a1 + 4);
  *((_DWORD *)v6 + 112) = 0;
  *((_QWORD *)v6 + 57) = 0LL;
  *(_WORD *)(v6 + 465) = 0;
  v6[467] = 0;
  v6[464] = v4;
  DWORD1(PopCurrentBroadcast) = 0;
  v7 = (*(_DWORD *)a1 & 0xF) << 16;
  DWORD1(PopCurrentBroadcast) = v7;
  if ( v4 )
  {
    v8 = v7 | 0x1100u;
    DWORD1(PopCurrentBroadcast) = v8;
  }
  else
  {
    DWORD1(PopCurrentBroadcast) = v7 | ((*(_DWORD *)(a1 + 8) & 0xF) << 8);
    v8 = DWORD1(PopCurrentBroadcast) | ((*(_DWORD *)(a1 + 4) & 0xFu) << 12);
    DWORD1(PopCurrentBroadcast) |= (*(_DWORD *)(a1 + 4) & 0xF) << 12;
    if ( *(_DWORD *)(a1 + 16) == 5 )
    {
      DWORD1(PopCurrentBroadcast) = v8 | (PopKsrPrepared != 0 ? 0x400000 : 0);
    }
  }
  v9 = *(_DWORD *)(a1 + 16);
  LOBYTE(PopCurrentBroadcast) = 1;
  DWORD2(PopCurrentBroadcast) = v9;
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    Interval.QuadPart = *((unsigned int *)v6 + 1);
    BYTE6(Interval.QuadPart) = *(_BYTE *)(a1 + 26);
    BYTE5(Interval.QuadPart) = *(_BYTE *)(a1 + 24);
    p_Interval = &Interval;
    BYTE4(Interval.QuadPart) = v4;
    v28 = 8LL;
    EtwTraceKernelEvent((__int64)&p_Interval, 1u, 0x80008000, 4644, 0x501802u);
  }
  v10 = 0x4000000LL;
  if ( *(_BYTE *)(a1 + 26) == 2 && (*(_DWORD *)(a1 + 20) & 0x4000000) == 0 )
  {
    v6[466] = 1;
  }
  if ( *(_BYTE *)(a1 + 24) && *(_BYTE *)(a1 + 26) == 3 )
  {
    v6[467] = 1;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) != 0 )
  {
    DWORD1(PopCurrentBroadcast) |= 0x200000u;
  }
  v11 = *(_DWORD *)(a1 + 20) & 0x4000000;
  if ( v11 )
  {
    DWORD1(PopCurrentBroadcast) |= 0x800000u;
  }
  v12 = 4;
  if ( v4 )
  {
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxNotifySxTransitionState(1, v8, a3, a4);
  }
  if ( *((int *)v6 + 112) >= 0 )
  {
    PopSetupSleepNotifies((__int64)v6);
    PopDiagTraceDevicesSuspend(
      *(_BYTE *)(a1 + 26) == 3,
      (DWORD1(PopCurrentBroadcast) >> 8) & 0xF,
      WORD2(PopCurrentBroadcast) >> 12);
    v15 = 11;
    if ( *(_BYTE *)(a1 + 26) != 3 )
    {
      v15 = 14;
    }
    PopCheckpointSystemSleep(v15);
    v20 = *(_DWORD *)(a1 + 16);
    if ( v20 == 4 && (PopShutdownPowerOffPolicy || *(_QWORD *)&qword_140F11160) )
    {
      v21 = 4;
    }
    else
    {
      v21 = 0;
      if ( (unsigned int)(v20 - 2) <= 1 && *v6 == 2 )
      {
        PopFxActivateDevicesForSx(1u, (__int64)v16, v18, v19);
      }
    }
    while ( v12 >= v21 )
    {
      if ( v12 == 1 && *(_BYTE *)(a1 + 26) == 2 && !v11 )
      {
        if ( dword_140F11154 == 5 )
        {
          WmiAcquireSmbiosLockExclusive();
        }
        EmPowerPagingEnabled(0, (__int64)v16, v18, v19);
        PopVerifierFlushMemoryBeforeSleep();
        _InterlockedExchange(&PopPagingEnabled, 0);
        if ( *(_BYTE *)(a1 + 24) )
        {
          if ( (DWORD1(PopCurrentBroadcast) & 0x400000) == 0 )
          {
            LOBYTE(v24) = 1;
            IoConfigureCrashDump(0LL, v24, v25, v26);
          }
          if ( (PopShutdownCleanly & 0x10) != 0 )
          {
            ObShutdownSystem(1);
          }
          MmShutdownSystem(1);
        }
        else
        {
          ExAcquireTimeRefreshLockExclusive();
          v6[468] = 1;
        }
      }
      PopDiagTraceDevicesLevel(v12, 0, *v6, 1);
      if ( *(_DWORD *)&v6[72 * v12 + 64] )
      {
        if ( *(int *)(a1 + 20) < 0 )
        {
          **((_QWORD **)v6 + 7) = 0LL;
        }
        PopSleepDeviceList((__int64)v6, (__int64)&v6[72 * v12 + 64]);
      }
      PopDiagTraceDevicesLevel(v12, 0, *v6, 0);
      if ( *((int *)v6 + 112) < 0 )
      {
        v19 = (struct _KLOCK_ENTRIES *)*((_QWORD *)v6 + 57);
        v4 = 1;
        if ( v19 && *(_DWORD *)(a1 + 12) == 1 )
        {
          v22 = PopMapInternalActionToIrpAction(*(_DWORD *)(a1 + 16), *((_DWORD *)v6 + 1), 0);
          if ( v22 == 7 )
          {
            v16 = (_QWORD *)**((_QWORD **)v6 + 7);
LABEL_60:
            IoNotifyPowerOperationVetoed(v22, v16, (__int64)v19);
          }
          else
          {
            v16 = 0LL;
            if ( *(int *)(a1 + 20) >= 0 )
            {
              goto LABEL_60;
            }
          }
        }
        if ( v11 )
        {
          PopDirectedDripsNotifyTransitionFailed(*((_QWORD **)v6 + 57));
        }
        break;
      }
      --v12;
    }
    if ( *v6 == 2 && v11 )
    {
      PopFxIdleDevicesFromSx(v17, (__int64)v16, v18, v19);
    }
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESSUSPEND_END);
    if ( *(_BYTE *)(a1 + 26) == 3 )
    {
      PopCheckpointSystemSleep(12);
    }
  }
  if ( (PopSimulate & 0x20000) != 0 && *(_BYTE *)(a1 + 26) == 2 )
  {
    DbgPrint("po: POP_WAKE_DEVICE_AFTER_SLEEP enabled.\n");
    v4 = 1;
    *((_DWORD *)v6 + 112) = -1073741823;
    v6[464] = 1;
  }
  else
  {
LABEL_12:
    v6[464] = v4;
    if ( !v4 )
    {
      goto LABEL_26;
    }
  }
  v6[466] = 1;
  *v6 = 2;
  *((_DWORD *)v6 + 1) = 1;
  if ( *(_BYTE *)(a1 + 26) != 2
    || (PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESWAKE),
        qword_140F11738 = KeQueryPerformanceCounter(0LL).QuadPart,
        *v6 == 2) )
  {
    if ( v11 )
    {
      PopFxActivateDevicesForSx(1u, v8, a3, a4);
    }
  }
  for ( i = 0; i <= 4; ++i )
  {
    if ( PoResumeFromHibernate && !i )
    {
      if ( byte_140F11360 )
      {
        qword_140F11920 = KeQueryPerformanceCounter(0LL).QuadPart;
      }
      if ( byte_140E661E0 )
      {
        BgDisplayFade();
        byte_140E661D8 = 0;
        byte_140E661A8 = 0;
      }
    }
    PopDiagTraceDevicesLevel(i, 1, *v6, 1);
    if ( *(_DWORD *)&v6[72 * i + 68] < *(_DWORD *)&v6[72 * i + 64] )
    {
      PopWakeDeviceList(v6, &v6[72 * i + 64]);
    }
    PopDiagTraceDevicesLevel(i, 1, *v6, 0);
    if ( i == 1 && *(_BYTE *)(a1 + 26) == 2 && !v11 )
    {
      if ( v6[468] )
      {
        v6[468] = 0;
        ExReleaseTimeRefreshLockExclusive();
      }
      if ( PoResumeFromHibernate )
      {
        if ( qword_140F11170 )
        {
          v23 = *(_QWORD *)(qword_140F11170 + 232);
          if ( v23 )
          {
            PopBootLoaderSiData(v23);
          }
        }
        PopUpdateSmbiosData(
          *(_BYTE *)(*(_QWORD *)(qword_140F11170 + 216) + 1268LL),
          *(_BYTE *)(*(_QWORD *)(qword_140F11170 + 216) + 1269LL),
          *(_DWORD *)(*(_QWORD *)(qword_140F11170 + 216) + 1264LL),
          *(PHYSICAL_ADDRESS *)(*(_QWORD *)(qword_140F11170 + 216) + 1256LL));
      }
      if ( dword_140F11154 == 5 )
      {
        WmipReleaseSmbiosLockShared();
      }
      EmPowerPagingEnabled(1, v8, a3, a4);
      _InterlockedExchange(&PopPagingEnabled, 1);
      v10 = (unsigned int)PopDebugFlags;
      if ( (PopDebugFlags & 4) != 0 )
      {
        Interval.QuadPart = -50000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        KeBugCheckEx(0xA0u, 0xAuLL, 1uLL, 0LL, 0LL);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxIdleDevicesFromSx(v10, v8, a3, a4);
    qword_140F11740 = KeQueryPerformanceCounter(0LL).QuadPart;
    PopDiagTraceDevicesWakeEnd();
    PopCheckpointSystemSleep(36);
    if ( (PopDebugFlags & 8) != 0 )
    {
      Interval.QuadPart = -50000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      KeBugCheckEx(0xA0u, 0xAuLL, 2uLL, 0LL, 0LL);
    }
  }
  *v6 = *(_BYTE *)(a1 + 26);
  *((_DWORD *)v6 + 1) = *(_DWORD *)(a1 + 4);
LABEL_26:
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    Interval.LowPart = *((_DWORD *)v6 + 112);
    v28 = 4LL;
    p_Interval = &Interval;
    EtwTraceKernelEvent((__int64)&p_Interval, 1u, 0x80008000, 4645, 0x501802u);
  }
  if ( v4 && *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxNotifySxTransitionState(0, v8, a3, a4);
  }
  DWORD1(PopCurrentBroadcast) &= ~0x800000u;
  LOBYTE(PopCurrentBroadcast) = 0;
  return *((unsigned int *)v6 + 112);
}
