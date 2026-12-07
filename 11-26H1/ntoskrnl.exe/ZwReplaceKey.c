/*
 * XREFs of ZwReplaceKey
 * Callers:
 *     DifZwReplaceKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplaceKey(POBJECT_ATTRIBUTES NewFile, HANDLE TargetHandle, POBJECT_ATTRIBUTES OldFile)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
