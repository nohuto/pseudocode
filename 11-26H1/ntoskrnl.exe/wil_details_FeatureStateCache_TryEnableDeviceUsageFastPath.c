/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 * Callers:
 *     CmpLoadHiveThread
 *     ExpPrepareNewAtsDevice
 *     ExpTimerInitialization
 *     Feature_AdminlessElevatedToken__private_ReportDeviceUsage
 *     Feature_AggressiveInputSuppression__private_IsEnabledPreCheck
 *     Feature_CFR_Child_KM_C__private_ReportUsageFallback
 *     Feature_CFR_Parent_KM_C__private_ReportUsageFallback
 *     Feature_GatePerf__private_ReportUsageFallback
 *     Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage
 *     Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage
 *     Feature_ID51912085__private_IsEnabledPreCheck
 *     Feature_ImplVal__private_ReportUsageFallback
 *     Feature_IoInvalidateDeviceState_Unconditional__private_ReportDeviceUsage
 *     Feature_LocPerfVal__private_ReportUsageFallback
 *     Feature_MachineHiveCache__private_ReportDeviceUsage
 *     Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck
 *     Feature_NiwTest__private_ReportUsageFallback
 *     Feature_NoPrecisePoolTagQueries__private_IsEnabledPreCheck
 *     Feature_OpocksAndMappedSections__private_ReportDeviceUsage
 *     Feature_PdcClientPnpActionQueue__private_ReportDeviceUsage
 *     Feature_PerfImpTest__private_ReportUsageFallback
 *     Feature_PerfTestCen2__private_ReportUsageFallback
 *     Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportUsageFallback
 *     Feature_Servicing_IdealProcessorEventOutsideLocks__private_ReportUsageFallback
 *     Feature_SettingsDel__private_ReportUsageFallback
 *     Feature_Ten2Loc__private_ReportUsageFallback
 *     Feature_TestAccPerf__private_ReportUsageFallback
 *     Feature_TestConfNum__private_ReportUsageFallback
 *     Feature_TestConfVar__private_ReportUsageFallback
 *     Feature_TestGateImp__private_ReportUsageFallback
 *     Feature_TestLabVal__private_ReportUsageFallback
 *     Feature_TestLoc02__private_ReportUsageFallback
 *     Feature_TestLoc03__private_ReportUsageFallback
 *     Feature_TestLoc1Perf__private_ReportUsageFallback
 *     Feature_TestUex12__private_ReportUsageFallback
 *     Feature_TestUx32__private_ReportUsageFallback
 *     Feature_TestUxGate__private_ReportUsageFallback
 *     Feature_TestValidate__private_ReportUsageFallback
 *     Feature_UexTest7__private_ReportUsageFallback
 *     Feature_UpperThresholdInheritance__private_IsEnabledPreCheck
 *     Feature_UxConfTest__private_ReportUsageFallback
 *     Feature_UxLabTest__private_ReportUsageFallback
 *     Feature_UxPerfImp__private_ReportUsageFallback
 *     Feature_UxSettingTest__private_ReportUsageFallback
 *     Feature_ValAccTest__private_ReportUsageFallback
 *     Feature_ValConf__private_ReportUsageFallback
 *     Feature_ValLabTest__private_ReportUsageFallback
 *     Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback
 *     Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback
 *     IopAddBugcheckDirectedTransitionTriageData
 *     KeInitializeClock
 *     MiProtectSharedUserPage
 *     PnpEarlyLaunchImageNotificationPostProcess
 *     PopEvaluateInputSuppressionRequired
 *     PopMonitorInvocation
 *     PopPowerButtonSuppressionInit
 *     PspSchedulerSharedDataRegionCreate
 *     PspThreadOpen
 *     PspValidateCreateProcessProtection
 *     SepOneWayLinkLogonSessions
 *     SepOneWayLinkLogonSessionsEx
 *     SepSetSystemPaths
 *     SeQuerySigningPolicy
 *     WheaResumedFromHibernate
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
