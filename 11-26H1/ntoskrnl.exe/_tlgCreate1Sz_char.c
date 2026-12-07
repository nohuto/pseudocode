/*
 * XREFs of _tlgCreate1Sz_char
 * Callers:
 *     CarEtwCrashEvent
 *     CarEtwWriteBugCheckEvent
 *     CarEtwWriteLiveDumpEvent
 *     CmLoadAppKey
 *     EtwpCoverageRecord
 *     EtwTelemetryCoverageReport
 *     ExpLogSecurePoolCreate
 *     ExpTraceLogBadResourceAddress
 *     KiTraceLogHeteroRundown
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiLogCreateImageFileMapFailure
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiLogHotPatchRundownForProcess
 *     MiLogOutswappedProcessCommitReacquire
 *     MiLogOutswappedProcessCommitRelease
 *     MiLogResetPagesCommitRelease
 *     MiLogStrongCodeDriverLoadFailure
 *     MiLogSystemDllUnmap
 *     MiLogTrimWs
 *     MiLogWsAging
 *     MiLogWsEmptyControl
 *     MmNotifyProcessInSwapTrigger
 *     NtCreateIoRing
 *     PopAccountBatteryEnergyChange
 *     PopAccountCbEnergyChange
 *     PopBatteryApplyCompositeState
 *     PopBatteryWorker
 *     PopDiagTraceBatteryAlarmStatus
 *     PopDiagTraceBatteryTriggerFlags
 *     PopDiagTraceExecutePowerAction
 *     PopPlNotifyDeviceDState
 *     PopPlNotifyDeviceFState
 *     PopPowerAdapterAdd
 *     PopPowerAdapterPublishRecState
 *     PopPowerAdapterReinitialize
 *     PopSetBatteryDischargingState
 *     TtmiLogError
 *     VmpTracingEnabledCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = &File;
    result = 1LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
