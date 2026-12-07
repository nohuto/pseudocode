/*
 * XREFs of PciWheaInit
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS PciWheaInit()
{
  _WHEA_ERROR_SOURCE_CONFIGURATION v1; // [rsp+20h] [rbp-48h] BYREF

  v1.Correct = (WHEA_ERROR_SOURCE_CORRECT)PciWheaCorrectErrorSource;
  *(_QWORD *)&v1.Flags = 0LL;
  v1.Initialize = (WHEA_ERROR_SOURCE_INITIALIZE)PciWheaInitErrorSource;
  v1.CreateRecord = (WHEA_ERROR_SOURCE_CREATE_RECORD)PciWheaCreateErrorRecord;
  v1.Recover = (WHEA_ERROR_SOURCE_RECOVER)PciWheaRecoverErrorSource;
  v1.Reserved = 0LL;
  v1.Uninitialize = (WHEA_ERROR_SOURCE_UNINITIALIZE)PciWheaUninitErrorSource;
  return WheaConfigureErrorSource(WheaErrSrcTypePCIe, &v1);
}
