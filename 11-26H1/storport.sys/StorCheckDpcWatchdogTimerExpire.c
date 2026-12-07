/*
 * XREFs of StorCheckDpcWatchdogTimerExpire
 * Callers:
 *     NvmeCompletionDpcRoutine
 *     NvmeControllerEnable
 *     NvmeControllerProcessPendingCommand
 *     NvmeControllerReset
 *     NvmeIoCompletionRedirectDpcRoutine
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     StorRefillShadowQueue
 *     StorRestartDeviceCommandQueue
 *     WaitForNVMeCommandCompleteWithCustomTimeout
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall StorCheckDpcWatchdogTimerExpire(unsigned __int8 a1, unsigned __int8 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1;
  v3 = a2;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0 )
  {
    return 0;
  }
  if ( WatchdogInformation.DpcWatchdogLimit
    && 100 * (unsigned __int64)WatchdogInformation.DpcWatchdogCount < v3
                                                                    * (unsigned __int64)WatchdogInformation.DpcWatchdogLimit )
  {
    return 1;
  }
  if ( !WatchdogInformation.DpcTimeLimit )
  {
    return 0;
  }
  return 100 * (unsigned __int64)WatchdogInformation.DpcTimeCount < v2
                                                                  * (unsigned __int64)WatchdogInformation.DpcTimeLimit;
}
