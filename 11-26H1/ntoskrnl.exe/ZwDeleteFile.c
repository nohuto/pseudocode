/*
 * XREFs of ZwDeleteFile
 * Callers:
 *     DifZwDeleteFileWrapper
 *     KsepDeletePatchSdb
 *     NtEnableLastKnownGood
 *     PiLastGoodRevertLastKnownDirectory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteFile(POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
