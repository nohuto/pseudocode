/*
 * XREFs of ZwLoadDriver
 * Callers:
 *     DifZwLoadDriverWrapper
 *     EtwpConstructIptData
 *     EtwpUpdateFileInfoDriverState
 *     KsepLoadShimProvider
 *     NtSetSystemInformation
 *     PopCadTriggerDriverLoad
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwLoadDriver(PUNICODE_STRING DriverServiceName)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
