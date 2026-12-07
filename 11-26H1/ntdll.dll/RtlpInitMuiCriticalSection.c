/*
 * XREFs of RtlpInitMuiCriticalSection
 * Callers:
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlpCleanupRegistryKeys
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlSetProcessPreferredUILanguages
 *     RtlUpdateProcessRegistryInfo
 * Callees:
 *     RtlInitializeCriticalSectionEx
 *     ZwDelayExecution
 */

NTSTATUS RtlpInitMuiCriticalSection()
{
  NTSTATUS result; // eax
  LARGE_INTEGER DelayInterval; // [rsp+38h] [rbp+10h] BYREF

  DelayInterval.QuadPart = -1000000LL;
  while ( _InterlockedCompareExchange(&InitRegistryInfoCritSect, 1, 0) )
  {
    result = InitRegistryInfoCritSect;
    if ( InitRegistryInfoCritSect == 1 )
    {
      ZwDelayExecution(0, &DelayInterval);
      result = InitRegistryInfoCritSect;
    }
    if ( result == STATUS_WAIT_2 )
    {
      return result;
    }
  }
  result = RtlInitializeCriticalSectionEx(&RegistryInfoCritSect, 0, 0);
  InitRegistryInfoCritSect = 2;
  return result;
}
