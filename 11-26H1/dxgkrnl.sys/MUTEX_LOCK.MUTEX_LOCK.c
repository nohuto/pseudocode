/*
 * XREFs of ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 * Callers:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0NI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ?_CreateAndInsertMonitorEventHandler@MONITOR_MGR@@QEAAJP6AJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z0PEAPEAUHDXGMONITOREVENT__@@@Z
 *     ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 *     ?_DsiReset@MonitorMipiDsiState@DxgMonitor@@AEAAJKPEAXK0PEA_K@Z
 *     ?_DsiTransmission@MonitorMipiDsiState@DxgMonitor@@AEAAJKPEAXK0PEA_K@Z
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?_HasParkedUsb4PoFxRefs@MONITOR_MGR@@QEBA_NXZ
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_OnChangePowerOff@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?_ParkUsb4PoFxRef@MONITOR_MGR@@AEAAXIPEAVUsb4HostRouterPoFxRefv2@DxgMonitor@@@Z
 *     ?_ReactivateParkedUsb4PoFxRefs@MONITOR_MGR@@QEAAXXZ
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?_SetScalarMultiplier@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 *     ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?DuplicateSymbolicLinkName@USB4_HOSTROUTER_MGR@@QEAAJIPEAU_UNICODE_STRING@@@Z
 *     ?GetCachedGammaRampForDiagnostics@MonitorGammaState@DxgMonitor@@QEBAJPEAU_DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA@@@Z
 *     ?GetUsb4PowerFlushEvent@USB4_POWERON_WORK_QUEUE@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?MonitorFlushUsb4PowerOnWorkQueue@@YAXXZ
 *     ?MonitorGetColorPipelineState2@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE_2@@@Z
 *     ?OnCleanup@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAXXZ
 *     ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 *     ?OnInitialized@MonitorMipiDsiState@DxgMonitor@@QEAAJXZ
 *     ?OnInitialized@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAA?AW4SetupFailureStage@2@PEAU_DEVICE_OBJECT@@@Z
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RemoveHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 *     ?SetLastColorspace@DXGMONITOR@@QEAAXW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?SetLastWireformat@DXGMONITOR@@QEAAXT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

MUTEX_LOCK *__fastcall MUTEX_LOCK::MUTEX_LOCK(MUTEX_LOCK *this, struct DXGFASTMUTEX *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // rdx
  __int64 v13; // r8

  *(_QWORD *)this = a2;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 108;
  }
  v3 = *(_QWORD *)this;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v3 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v3 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 504;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            504LL,
            v12,
            v13,
            0LL,
            2,
            -1,
            L"m_OwnerAcquireCount > 0",
            248,
            0,
            0,
            0,
            0);
        }
      }
    }
    ++*(_DWORD *)(v3 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v6 = *(_DWORD *)(v3 + 36);
        if ( v6 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v4, (const EVENT_DESCRIPTOR *)"g", v5, v6);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v3 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 8), 0);
    }
    if ( *(_QWORD *)(v3 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(530LL, v7, v8, 0LL, 2, -1, L"NULL == m_OwningThread", 18, 0, 0, 0, 0);
        }
      }
    }
    if ( *(_DWORD *)(v3 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 531;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            531LL,
            v9,
            v10,
            0LL,
            2,
            -1,
            L"0 == m_OwnerAcquireCount",
            19,
            0,
            0,
            0,
            0);
        }
      }
    }
    *(_QWORD *)(v3 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v3 + 32) = 1;
  }
  return this;
}
