/*
 * XREFs of ?IsPenQuickLaunchAndShouldBeDisabled@@YA_NIE@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?IsPenQuickLaunchHotKey@@YA_NIE@Z
 *     ?TraceLoggingSuppressQuickLaunch@@YAXXZ
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

char __fastcall IsPenQuickLaunchAndShouldBeDisabled(int a1, char a2)
{
  char v2; // di
  __int64 InvertedPenTime; // rbx
  unsigned __int8 v5; // [rsp+40h] [rbp+18h]

  v2 = 0;
  if ( IsPenQuickLaunchHotKey(a1, a2) )
  {
    if ( (Feature_QuickLaunchInvocation__private_featureState & 0x10) == 0 )
    {
      v5 = Feature_QuickLaunchInvocation__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_QuickLaunchInvocation__private_descriptor,
        Feature_QuickLaunchInvocation__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v5,
        3,
        (__int64)&Feature_QuickLaunchInvocation__private_descriptor);
    }
    InvertedPenTime = RIMGetLastInvertedPenTime();
    if ( (unsigned int)((unsigned __int64)(1000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - InvertedPenTime))
                      / gliQpcFreq) < 0xFA )
    {
      v2 = 1;
      TraceLoggingSuppressQuickLaunch();
    }
  }
  return v2;
}
