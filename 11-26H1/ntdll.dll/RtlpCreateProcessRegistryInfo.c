/*
 * XREFs of RtlpCreateProcessRegistryInfo
 * Callers:
 *     RtlGetFileMUIPath
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetUserPreferredUILanguages
 *     RtlpCleanupRegistryKeys
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpQueryDefaultUILanguage
 *     RtlpRefreshCachedUILanguage
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpVerifyAndCommitUILanguageSettings
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlInitializeCriticalSectionEx
 *     RtlLeaveCriticalSection
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     ZwDelayExecution
 */

__int64 __fastcall RtlpCreateProcessRegistryInfo(_QWORD *a1)
{
  PVOID v1; // rdx
  int RegistryInfo; // ebx
  int v4; // eax
  PVOID v5; // rax
  LARGE_INTEGER DelayInterval; // [rsp+30h] [rbp+8h] BYREF

  v1 = g_RegInfo;
  RegistryInfo = 0;
  if ( !g_RegInfo )
  {
    DelayInterval.QuadPart = -1000000LL;
    while ( _InterlockedCompareExchange(&InitRegistryInfoCritSect, 1, 0) )
    {
      v4 = InitRegistryInfoCritSect;
      if ( InitRegistryInfoCritSect == 1 )
      {
        ZwDelayExecution(0, &DelayInterval);
        v4 = InitRegistryInfoCritSect;
      }
      if ( v4 == 2 )
      {
        goto LABEL_7;
      }
    }
    RtlInitializeCriticalSectionEx(&RegistryInfoCritSect, 0, 0);
    InitRegistryInfoCritSect = 2;
LABEL_7:
    RtlEnterCriticalSection(&RegistryInfoCritSect);
    RegistryInfo = 0;
    if ( !g_RegInfo )
    {
      RegistryInfo = RtlpMuiRegCreateAndLoadRegistryInfo(&g_RegInfo);
    }
    RtlLeaveCriticalSection(&RegistryInfoCritSect);
    v1 = g_RegInfo;
  }
  if ( a1 )
  {
    v5 = 0LL;
    if ( RegistryInfo >= 0 )
    {
      v5 = v1;
    }
    *a1 = v5;
  }
  return (unsigned int)RegistryInfo;
}
