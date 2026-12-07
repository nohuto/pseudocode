/*
 * XREFs of TcpStartTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioInitializeHistogram
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     TcpQueryMicrosecondCount
 *     WPP_SF_d
 */

__int64 TcpStartTcbModule()
{
  char v0; // r13
  char v1; // r12
  char v2; // r15
  __int64 MaximumProcessorCount; // rsi
  __int64 v4; // r8
  char v5; // r14
  char v6; // di
  unsigned __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  const wchar_t *v10; // r9
  int v11; // eax
  int v12; // ebx
  __int64 Logger; // rcx
  unsigned __int16 v14; // dx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  int v16; // eax
  __int64 result; // rax
  unsigned int v18; // edi
  char *v19; // rbx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v5 = 0;
  v6 = 0;
  LODWORD(v7) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v8 )
  {
    v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  }
  TcpTcbPool = PplCreateLookasideList(0LL, 0LL, v4, NonPagedPoolNx, 0, 0x4B8uLL, 0x62635454u, 0, 'bcTT');
  if ( !TcpTcbPool )
  {
    if ( unk_140236823 < 0 )
    {
      v10 = L"TCB pool (TCP)";
LABEL_48:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v10);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v11 )
  {
    dword_140230808 = v7 + 7200000;
    qword_140230800 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * MaximumProcessorCount, 'oHcT');
    if ( !qword_140230800 )
    {
      goto LABEL_49;
    }
    NetioInitializeHistogram((__int64)&TcpCongestionAlgorithmHistogram, 0, 8u, 0, 8, 'oHcT');
    NetioInitializeHistogram((__int64)&TcpConnectionSetupTimeHistogram, 1, 0x64u, 1, 60000000, 'oHcT');
  }
  TcpConnectionTuplePool = PplCreateLookasideList(0LL, 0LL, v9, NonPagedPoolNx, 0, 0x50uLL, 0x54436354u, 0, 'TCcT');
  if ( !TcpConnectionTuplePool )
  {
    if ( unk_140236823 < 0 )
    {
      v10 = L"connection tuple pool (TCP)";
      goto LABEL_48;
    }
LABEL_49:
    v12 = -1073741801;
    goto LABEL_50;
  }
  v12 = NetioInitializeWorkQueue(
          (__int64)&TcpCreateAndConnectTcbWorkQueue,
          (__int64)TcpCreateAndConnectTcbWorkQueueRoutine,
          (__int64)TcpipDriverObject,
          0LL);
  if ( v12 >= 0 )
  {
    v0 = 1;
    v12 = NetioInitializeWorkQueue(
            (__int64)&TcpCloseTcbWorkQueue,
            (__int64)TcpCloseTcbWorkQueueRoutine,
            (__int64)TcpipDriverObject,
            0LL);
    if ( v12 >= 0 )
    {
      v1 = 1;
      v12 = NetioInitializeWorkQueue(
              (__int64)&TcpCleanupTcbWorkQueue,
              (__int64)TcpCleanupTcbWorkQueueRoutine,
              (__int64)TcpipDriverObject,
              0LL);
      if ( v12 >= 0 )
      {
        v2 = 1;
        v12 = NetioInitializeWorkQueue(
                (__int64)&TcpNotificationChannelTcbWorkQueue,
                (__int64)TcpNotificationChannelTcbWorkQueueRoutine,
                (__int64)TcpipDriverObject,
                0LL);
        if ( v12 >= 0 )
        {
          v5 = 1;
          v12 = NetioInitializeWorkQueue(
                  (__int64)&TcpQuerySecurityTcbWorkQueue,
                  (__int64)TcpQuerySecurityTcbWorkQueueRoutine,
                  (__int64)TcpipDriverObject,
                  0LL);
          if ( v12 >= 0 )
          {
            TcpCreateAndConnectTcbCancelQueue = ExAllocatePool2(
                                                  POOL_FLAG_NON_PAGED,
                                                  120 * MaximumProcessorCount,
                                                  'CCcT');
            if ( TcpCreateAndConnectTcbCancelQueue )
            {
              v18 = 0;
              do
              {
                v19 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v18;
                KeInitializeSpinLock((PKSPIN_LOCK)v19);
                RtlInitializeGenericTableAvl(
                  (PRTL_AVL_TABLE)(v19 + 16),
                  (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                  0LL,
                  0LL,
                  0LL);
                ++v18;
              }
              while ( v18 < (unsigned int)MaximumProcessorCount );
              KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
              KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
              TcpStartedModules |= 4uLL;
              result = 0LL;
              TcpWildcardPortSelectionCounter = 0;
              return result;
            }
            v6 = 1;
            if ( unk_140236823 >= 0 )
            {
              goto LABEL_49;
            }
            v10 = L"TCB cancel-queue (TCP)";
            goto LABEL_48;
          }
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_50;
          }
          v14 = 14;
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !WPP_GLOBAL_Control->Level
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_50;
          }
          v14 = 13;
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !WPP_GLOBAL_Control->Level
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_50;
        }
        v14 = 12;
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !WPP_GLOBAL_Control->Level
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_50;
      }
      v14 = 11;
    }
    Logger = v15->Logger;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !WPP_GLOBAL_Control->Level
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_50;
    }
    Logger = WPP_GLOBAL_Control->Logger;
    v14 = 10;
  }
  WPP_SF_d(Logger, v14, (__int64)&WPP_1b5c26e4667239f141fe543e29259fc8_Traceguids, v12);
LABEL_50:
  if ( TcpCreateAndConnectTcbCancelQueue )
  {
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  }
  if ( v6 )
  {
    NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  }
  if ( v5 )
  {
    NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  }
  if ( v2 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  }
  if ( v1 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  }
  if ( v0 )
  {
    NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue);
  }
  if ( TcpConnectionTuplePool )
  {
    PplDestroyLookasideList((char *)TcpConnectionTuplePool, 'TCcT');
  }
  if ( TcpTcbPool )
  {
    PplDestroyLookasideList((char *)TcpTcbPool, 'bcTT');
  }
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v16 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v16 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v16 )
  {
    if ( qword_140230800 )
    {
      ExFreePoolWithTag(qword_140230800, 0);
    }
  }
  return (unsigned int)v12;
}
