/*
 * XREFs of TcpStartTcbModule @ 0x1401509C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x140150F60 (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     PplCreateLookasideList @ 0x14015CC8C (PplCreateLookasideList.c)
 *     NetioInitializeHistogram @ 0x1401642F4 (NetioInitializeHistogram.c)
 */

__int64 TcpStartTcbModule()
{
  char v0; // r13
  char v1; // r12
  char v2; // r15
  __int64 MaximumProcessorCount; // rsi
  char v4; // r14
  char v5; // di
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  const wchar_t *v9; // r9
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  PDEVICE_OBJECT v14; // rcx
  int v15; // eax
  __int64 result; // rax
  unsigned int v17; // edi
  char *v18; // rbx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = 0;
  v5 = 0;
  LODWORD(v6) = 0;
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v7 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v7 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v7 )
    v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  TcpTcbPool = (PVOID)PplCreateLookasideList(0, 0, 0, 0x4B8uLL, 0x62635454u, 0, 0x62635454u);
  if ( !TcpTcbPool )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"TCB pool (TCP)";
LABEL_48:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, v9);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v10 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v10 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v10 )
  {
    dword_140230808 = v6 + 7200000;
    qword_140230800 = (PVOID)ExAllocatePool2(64LL, 192 * MaximumProcessorCount, 1867014996LL);
    if ( !qword_140230800 )
      goto LABEL_49;
    NetioInitializeHistogram((unsigned int)&TcpCongestionAlgorithmHistogram, 0, 8, 0, 8, 1867014996);
    NetioInitializeHistogram((unsigned int)&TcpConnectionSetupTimeHistogram, 1, 100, 1, 60000000, 1867014996);
  }
  TcpConnectionTuplePool = (PVOID)PplCreateLookasideList(0, 0, 0, 0x50uLL, 0x54436354u, 0, 0x54436354u);
  if ( !TcpConnectionTuplePool )
  {
    if ( byte_140236823 < 0 )
    {
      v9 = L"connection tuple pool (TCP)";
      goto LABEL_48;
    }
LABEL_49:
    v11 = -1073741801;
    goto LABEL_50;
  }
  v11 = NetioInitializeWorkQueue(
          &TcpCreateAndConnectTcbWorkQueue,
          TcpCreateAndConnectTcbWorkQueueRoutine,
          TcpipDriverObject,
          0LL);
  if ( v11 >= 0 )
  {
    v0 = 1;
    v11 = NetioInitializeWorkQueue(&TcpCloseTcbWorkQueue, TcpCloseTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v11 >= 0 )
    {
      v1 = 1;
      v11 = NetioInitializeWorkQueue(&TcpCleanupTcbWorkQueue, TcpCleanupTcbWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v11 >= 0 )
      {
        v2 = 1;
        v11 = NetioInitializeWorkQueue(
                &TcpNotificationChannelTcbWorkQueue,
                TcpNotificationChannelTcbWorkQueueRoutine,
                TcpipDriverObject,
                0LL);
        if ( v11 >= 0 )
        {
          v4 = 1;
          v11 = NetioInitializeWorkQueue(
                  &TcpQuerySecurityTcbWorkQueue,
                  TcpQuerySecurityTcbWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          if ( v11 >= 0 )
          {
            TcpCreateAndConnectTcbCancelQueue = (PVOID)ExAllocatePool2(64LL, 120 * MaximumProcessorCount, 1128489812LL);
            if ( TcpCreateAndConnectTcbCancelQueue )
            {
              v17 = 0;
              do
              {
                v18 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * v17;
                KeInitializeSpinLock((PKSPIN_LOCK)v18);
                RtlInitializeGenericTableAvl(
                  (PRTL_AVL_TABLE)(v18 + 16),
                  (PRTL_AVL_COMPARE_ROUTINE)TcpCreateAndConnectTcbCompareRoutine,
                  0LL,
                  0LL,
                  0LL);
                ++v17;
              }
              while ( v17 < (unsigned int)MaximumProcessorCount );
              KeInitializeSpinLock(&TcpTimeWaitCollisionSpinLock);
              KeInitializeSpinLock(&TcpPerfImpactedConnectionSpinLock);
              TcpStartedModules |= 4uLL;
              result = 0LL;
              TcpWildcardPortSelectionCounter = 0;
              return result;
            }
            v5 = 1;
            if ( byte_140236823 >= 0 )
              goto LABEL_49;
            v9 = L"TCB cancel-queue (TCP)";
            goto LABEL_48;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_50;
          }
          v13 = 14LL;
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || !*((_BYTE *)WPP_GLOBAL_Control + 41)
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_50;
          }
          v13 = 13LL;
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || !*((_BYTE *)WPP_GLOBAL_Control + 41)
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_50;
        }
        v13 = 12LL;
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || !*((_BYTE *)WPP_GLOBAL_Control + 41)
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_50;
      }
      v13 = 11LL;
    }
    v12 = *((_QWORD *)v14 + 3);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_50;
    }
    v12 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v13 = 10LL;
  }
  WPP_SF_d(v12, v13, &WPP_1b5c26e4667239f141fe543e29259fc8_Traceguids, (unsigned int)v11);
LABEL_50:
  if ( TcpCreateAndConnectTcbCancelQueue )
    ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  if ( v5 )
    NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  if ( v4 )
    NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  if ( v2 )
    NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  if ( v1 )
    NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  if ( v0 )
    NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  if ( TcpConnectionTuplePool )
    PplDestroyLookasideList((char *)TcpConnectionTuplePool, 0x54436354u);
  if ( TcpTcbPool )
    PplDestroyLookasideList((char *)TcpTcbPool, 0x62635454u);
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v15 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v15 )
  {
    if ( qword_140230800 )
      ExFreePoolWithTag(qword_140230800, 0);
  }
  return (unsigned int)v11;
}
