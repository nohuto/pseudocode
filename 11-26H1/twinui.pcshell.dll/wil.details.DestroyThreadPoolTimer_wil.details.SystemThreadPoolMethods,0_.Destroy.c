/*
 * XREFs of ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CortanaSharedExperienceManager@@UEAA@XZ
 *     ??1CPeopleBarFlyoutExperienceManager@@UEAA@XZ
 *     ??1CSingleViewShellExperience@@QEAA@XZ
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ
 *     ??1MeetNowExperienceManager@@UEAA@XZ
 *     ??1PriorityBoostHelper@@UEAA@XZ
 *     ??1SearchAppExperienceManager@@UEAA@XZ
 *     ??1TabletModePositioner@@UEAA@XZ
 *     ??1UndockedSearchAppExperienceManager@@UEAA@XZ
 *     ??1XamlLauncherState@@UEAA@XZ
 *     ?BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?CancelStartTelemetryTimeout@XamlLauncherState@@AEAAX_N@Z
 *     ?Launch@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
