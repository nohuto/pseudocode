/*
 * XREFs of ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388
 * Callers:
 *     ?s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z @ 0x18001016C (-s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x18002183C (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z @ 0x1801DF0C4 (-s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801F66D8 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_OnRetriedCallDelayed@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C458 (-_OnRetriedCallDelayed@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z.c)
 *     ?_OnRetriedCallRejected@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C568 (-_OnRetriedCallRejected@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z.c)
 *     ?_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ @ 0x180313874 (-_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ.c)
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x18043FE68 (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 *     ?_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z @ 0x180450F00 (-_TrySqmAddAppIdToStream@CSearchSuggestionsProvider@@AEAAXK@Z.c)
 *     ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x180460978 (-WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z.c)
 *     ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x180460A50 (-WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z.c)
 *     ?WriteDatapointForPlay@CDevicesCharmSQMWriter@@UEAAJW4DEVICES_CHARM_ACTION@@I_NI11111PEBG@Z @ 0x180479270 (-WriteDatapointForPlay@CDevicesCharmSQMWriter@@UEAAJW4DEVICES_CHARM_ACTION@@I_NI11111PEBG@Z.c)
 *     ?_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ @ 0x18047999C (-_WriteDataPoint@CDevicesCharmSQMWriter@@AEAAJXZ.c)
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18048CE30 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?WriteSourceAppErrorStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmSourceAppErrorType@@@Z @ 0x18048CFF0 (-WriteSourceAppErrorStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmSourceAppErrorType@@@Z.c)
 *     ?SetCycleCapable@CTileManager@@UEAAJPEBGHHH@Z @ 0x1804E5570 (-SetCycleCapable@CTileManager@@UEAAJPEBGHHH@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x18055C48C (-LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z.c)
 *     ?_TraceLauncherAppsHideStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x180579D8C (-_TraceLauncherAppsHideStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TYPE@@@Z @ 0x180584720 (-SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TY.c)
 *     ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0 (-SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUI.c)
 * Callees:
 *     <none>
 */

void __fastcall WinSqmCreateStringStreamEntryEx(struct _SQM_STREAM_ENTRY_EX *a1, const unsigned __int16 *a2)
{
  *(_DWORD *)a1 = 16;
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *((_QWORD *)a1 + 1) = a2;
  *((_DWORD *)a1 + 1) = 2;
}
