/*
 * XREFs of ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 * Callers:
 *     ??0PDOBaseEnum@@QEAA@XZ
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 *     ?CheckExclusiveOwnership@DXGGLOBAL@@QEAAEXZ
 *     ?CleanupPresentHistoryTokenQueueSession@DXGPRESENTHISTORYTOKENQUEUE@@SAXXZ
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?DisableStablePowerState@DXGGLOBAL@@QEAAXXZ
 *     ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 *     ?EnableFormattingBuffer@DXGGLOBAL@@QEAAXH@Z
 *     ?EnableStablePowerState@DXGGLOBAL@@QEAAXXZ
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ReferenceWarpAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 *     DxgkSessionDisconnected
 * Callees:
 *     <none>
 */

DXGAUTOADAPTERLISTLOCK *__fastcall DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
        DXGAUTOADAPTERLISTLOCK *this,
        struct DXGADAPTERLISTLOCK *a2)
{
  DXGAUTOADAPTERLISTLOCK *result; // rax

  *(_QWORD *)this = a2;
  result = this;
  *((_DWORD *)this + 2) = 0;
  return result;
}
