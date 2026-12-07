/*
 * XREFs of FsRtlIsTotalDeviceFailure
 * Callers:
 *     CcIsFatalWriteError
 *     IopMountVolume
 *     MiConvertFaultStatus
 *     MiIsRetryIoStatus
 *     MmIsWriteErrorFatal
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlIsTotalDeviceFailure(NTSTATUS Status)
{
  return Status < 0
      && Status != STATUS_CRC_ERROR
      && Status != STATUS_DEVICE_DATA_ERROR
      && Status != STATUS_DATA_CHECKSUM_ERROR;
}
