/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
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
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  int v5; // edx
  unsigned int v6; // r8d
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  v3 = *(volatile signed __int32 **)a3;
  v5 = a2 - 3;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return;
    }
    v6 = 32;
  }
  else
  {
    v6 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) || *(_BYTE *)(a3 + 29) )
  {
    _InterlockedOr(v3, v6);
  }
  else
  {
    v7 = *v3;
    do
    {
      if ( (v7 & 2) == 0 )
      {
        break;
      }
      if ( ((a1 ^ (unsigned __int8)v7) & 1) != 0 )
      {
        break;
      }
      v8 = v7;
      v7 = _InterlockedCompareExchange(v3, v7 | v6, v7);
    }
    while ( v8 != v7 );
  }
}
