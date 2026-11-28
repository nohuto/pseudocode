/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180553D8C
 * Callers:
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180431C34 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180553E68 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(LPWSTR lpExeName, PDWORD lpdwSize, unsigned int *a3)
{
  signed int CallingProcessHandle; // ebx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(lpExeName, 2LL, &hProcess);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
  if ( !QueryFullProcessImageNameW(hProcess, 0, lpExeName, lpdwSize) )
  {
    CallingProcessHandle = ResultFromKnownLastError();
    if ( CallingProcessHandle >= 0 )
      goto LABEL_6;
LABEL_5:
    *lpExeName = 0;
    *lpdwSize = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = 0;
LABEL_6:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
