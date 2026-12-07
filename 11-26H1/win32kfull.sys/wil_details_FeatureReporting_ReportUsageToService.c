/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService
 * Callers:
 *     ??0InkProcessor@@AEAA@XZ
 *     ?IsPenQuickLaunchAndShouldBeDisabled@@YA_NIE@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     Feature_BrokeredDisplays_ConsoleSessions__private_IsEnabledPreCheck
 *     Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck
 *     Feature_DesktopDisplayBroker__private_IsEnabledPreCheck
 *     Feature_MTestAbSh1__private_ReportDeviceUsage
 *     Feature_ReadClipboardEvent__private_IsEnabledPreCheck
 *     InitRotationManager
 *     PostIAMShellHookMessageEx
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_MapReportingKind
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        int a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v5; // edi
  unsigned int v7; // eax
  unsigned int v8; // r9d
  _RTL_FEATURE_USAGE_REPORT v9; // r10
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v5 = a2 & 1;
  v7 = wil_details_MapReportingKind(a3, v5);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v9,
                                                                                                     v7,
                                                                                                     v8);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v5, &v11, 0LL, 0, a4);
    }
  }
  return result;
}
