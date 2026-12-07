/*
 * XREFs of PspUnlockProcessExclusive
 * Callers:
 *     DbgkForwardException
 *     NtCreateUserProcess
 *     NtSetInformationProcess
 *     NtTerminateProcess
 *     PsFreezeProcess
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateProcess
 *     PspAssignProcessToJob
 *     PspCreatePicoProcess
 *     PspExitLastThread
 *     PspExitThread
 *     PspInsertProcess
 *     PspProcessClose
 *     PspRundownSingleProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSyscallProviderOptIn
 *     PspThreadDelete
 *     PsSetProcessFaultInformation
 *     PsSetProcessTelemetryAppState
 *     PsSetProcessWin32Process
 *     PsTerminateMinimalProcess
 *     PsThawMultiProcess
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PspUnlockProcessExclusive(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rbx

  v3 = a1 + 456;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 456));
  }
  KeAbPostRelease(v3);
  return KeLeaveCriticalRegionThread(a2);
}
