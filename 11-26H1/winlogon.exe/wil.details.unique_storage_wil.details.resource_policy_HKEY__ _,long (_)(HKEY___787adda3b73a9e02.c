/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUCensusTrackingInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z
 *     ??1RegDeleteStackFrame@@QEAA@XZ
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 *     ?B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 *     ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     _lambda_5a51ce284699f0acc741bd28450f0086_::operator()
 *     _UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey_::_1_::dtor$1
 *     _UsoCommitHelper::PersistRebootEndTime_::_1_::dtor$0
 *     _UsoCommitHelper::RemoveCommitStatusKey_::_1_::dtor$0
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$0
 *     EnableProcessMitigations
 *     OOBE::CompleteTime::SetAsCurrentTime
 *     OOBE::Health::details::DeleteRegistryValue
 *     OOBE::Health::details::SetRegistryValue
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return RegCloseKey(v1);
  }
  return result;
}
