/*
 * XREFs of ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 * Callers:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_DetermineDefaultTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAA?AW4MultiScreenDefaultShellTopology@@XZ
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?BmlGetPathModeListForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@U_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkGetPreferredVidPnSourceList@@YAJAEBU_LUID@@IPEAI1@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?DxgkIsPortraitFirstTarget@@YAEU_LUID@@I@Z
 *     ?DxgkIsTargetNonStandard@@YA_NAEBU_LUID@@I@Z
 *     ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleUnblockUEFIFrameBufferRanges@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?Initialize@SESSION_ADAPTER@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?VmBusHostMonitorPower@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCacheHybridQueryValue
 *     DxgkDisplayConfigDeviceInfo
 *     DxgkGetAdapterDefaultScaling
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetCachedHybridQueryValue
 *     DxgkGetMonitorInternalInfo
 *     DxgkGetVirtualRefreshRateInfo
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIsAdapterVirtualTopologyEnabled
 *     DxgkIsMonitorConnected
 *     DxgkIsSourceInHardwareClone
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkQueryModeListCacheLuid
 *     DxgkQueryStatisticsInternal
 *     DxgkWin32kSetPointerPosition
 *     DxgkWin32kSetPointerShape
 *     IsMiniportDriverCCDSupport
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

struct DXGADAPTER *__fastcall DXGGLOBAL::ReferenceAdapterByLuid(DXGGLOBAL *this, struct _LUID a2, unsigned __int64 *a3)
{
  ULONG LowPart; // ebx
  bool v6; // zf
  struct _KTHREAD **v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  __int64 *v12; // rdi
  __int64 *v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // rbx
  struct DXGADAPTER *result; // rax
  struct _KTHREAD **v18; // [rsp+50h] [rbp-28h] BYREF
  char v19; // [rsp+58h] [rbp-20h]
  LONG HighPart; // [rsp+8Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  if ( a2 )
  {
    v6 = (DXGGLOBAL *)((char *)this + 760) == 0LL;
    v7 = (struct _KTHREAD **)((char *)this + 760);
    v19 = 0;
    v18 = v7;
    if ( v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v7 = v18;
    }
    if ( v7[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    v8 = (__int64)v18;
    KeEnterCriticalRegion();
    if ( v18[3] == KeGetCurrentThread() )
    {
      if ( *((int *)v18 + 8) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 504;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*((_DWORD *)v18 + 8);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v18 + 1, 0) )
      {
        if ( bTracingEnabled )
        {
          v11 = *((_DWORD *)v18 + 9);
          if ( v11 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"g", v10, v11);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 2);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v18 + 1, 0);
      }
      if ( v18[3] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 530;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((_DWORD *)v18 + 8) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 531;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
      }
      v18[3] = KeGetCurrentThread();
      *(_DWORD *)(v8 + 32) = 1;
    }
    v12 = (__int64 *)*((_QWORD *)this + 101);
    v19 = 1;
    while ( v12 != (__int64 *)((char *)this + 808) && v12 )
    {
      v13 = (__int64 *)*v12;
      if ( *(__int64 *)((char *)v12 + 412) == __PAIR64__(HighPart, LowPart) )
      {
        _m_prefetchw(v12 + 3);
        v14 = v12[3];
        while ( v14 )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange64(v12 + 3, v14 + 1, v14);
          if ( v15 == v14 )
          {
            *a3 = -1LL;
            if ( v19 )
            {
              v16 = (__int64)v18;
              v19 = 0;
              if ( v18[3] != KeGetCurrentThread() )
              {
                WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v18, 0LL, 0LL);
                WdLogGlobalForLineNumber = 553;
              }
              if ( *((int *)v18 + 8) <= 0 )
              {
                WdLogSingleEntry0(1LL, v13);
                WdLogGlobalForLineNumber = 556;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_OwnerAcquireCount > 0",
                  556LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v6 = (*((_DWORD *)v18 + 8))-- == 1;
              if ( v6 )
              {
                *(_QWORD *)(v16 + 24) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 8), 0);
              }
              KeLeaveCriticalRegion();
            }
            return (struct DXGADAPTER *)v12;
          }
        }
      }
      v12 = v13;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v18);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 3386;
  }
  return result;
}
