/*
 * XREFs of ExRebootSystemForRecovery
 * Callers:
 *     KiDeferredBugcheckRecoveryWorker
 *     NtShutdownSystem
 * Callees:
 *     CmShutdownSystem
 *     ExNotifyWithProcessing
 *     HalReturnToFirmware
 *     KiBugcheckUnloadDebugSymbols
 *     KiSendThawExecution
 *     MiDeleteAllHardwareEnclaves
 *     VslNotifyShutdown
 */

void ExRebootSystemForRecovery()
{
  if ( PnpKsrCallbackObject )
  {
    CmShutdownSystem(0LL);
    CmShutdownSystem(1LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 10LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 15LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 20LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 22LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 25LL, 0LL, 0LL);
    MiDeleteAllHardwareEnclaves();
    VslNotifyShutdown(0);
    KiBugcheckUnloadDebugSymbols();
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    HalReturnToFirmware(3);
  }
}
