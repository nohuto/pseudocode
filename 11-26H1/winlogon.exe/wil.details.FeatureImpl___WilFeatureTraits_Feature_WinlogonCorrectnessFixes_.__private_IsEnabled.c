/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z
 *     ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z
 *     ?OnWNFNotification@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?roundUpAddress@@YA_K_K@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8 & 1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_WinlogonCorrectnessFixes__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
