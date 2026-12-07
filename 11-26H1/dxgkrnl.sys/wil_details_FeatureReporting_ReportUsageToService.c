/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService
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
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_MapReportingKind
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind(a3, v4);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v4, &v8, 0LL, 0, 1LL);
    }
  }
  return result;
}
