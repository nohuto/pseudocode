/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 * Callers:
 *     ?_DsiReset@MonitorMipiDsiState@DxgMonitor@@AEAAJKPEAXK0PEA_K@Z
 *     ?_DsiTransmission@MonitorMipiDsiState@DxgMonitor@@AEAAJKPEAXK0PEA_K@Z
 *     ?_QueryMipiDsiCaps@MonitorMipiDsiState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?GetColorimetryData@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?GpuVaIoMmuEnabled@DXGGLOBAL@@QEAAEXZ
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?IsIFlipFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnInitialized@MonitorMipiDsiState@DxgMonitor@@QEAAJXZ
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?TdrUpdateDbgReport@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TryRecovery@DISPLAYSTATECHECKER@@QEAAXXZ
 *     ?VmBusGetInternalAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DpiVerifyResources
 *     DpQueryFeatureSupport
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck
 *     Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck
 *     Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck
 *     Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_IsEnabledPreCheck
 *     Feature_DisplayMux_Dynamic_Enabled__private_IsEnabledPreCheck
 *     Feature_DisplayMux_Static_Enabled__private_IsEnabledPreCheck
 *     Feature_EnableNonCriticalAsserts__private_IsEnabledPreCheck
 *     Feature_GpupLiveMigration_dxgkrnl__private_IsEnabledPreCheck
 *     Feature_LegacyHPDFiltering__private_IsEnabledPreCheck
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     Feature_SupportWaitWakeForPowerRuntimeD3__private_IsEnabledPreCheck
 *     NtDxgkDuplicateHandle
 *     wil_details_IsEnabledFallback
 * Callees:
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  int v4; // edx
  unsigned int v5; // r10d
  volatile signed __int32 *v6; // r8
  signed __int32 v7; // eax
  int v8; // ecx
  signed __int32 v9; // ett

  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return;
    }
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  v6 = *(volatile signed __int32 **)a3;
  if ( *(_BYTE *)(a3 + 30) || *(_BYTE *)(a3 + 29) )
  {
    _InterlockedOr(v6, v5);
  }
  else
  {
    v7 = *v6;
    v8 = a1 & 1;
    do
    {
      if ( (v7 & 2) == 0 )
      {
        break;
      }
      if ( (v7 & 1) != v8 )
      {
        break;
      }
      v9 = v7;
      v7 = _InterlockedCompareExchange(v6, v5 | v7, v7);
    }
    while ( v9 != v7 );
  }
}
