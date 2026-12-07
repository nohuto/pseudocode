/*
 * XREFs of ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 * Callers:
 *     ?AcquireOwnershipWorker@BLTQUEUE@@AEAAJXZ
 *     ?CleanupWorker@BLTQUEUE@@AEAAXXZ
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 *     ?HostMonitorPowerStateWorker@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 *     ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::FinishCommand(BLTQUEUE *this, int a2)
{
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 176) = a2;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_DWORD *)this + 176) = a2;
  }
  *((LARGE_INTEGER *)this + 119) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)this + 24, 0, 0);
}
