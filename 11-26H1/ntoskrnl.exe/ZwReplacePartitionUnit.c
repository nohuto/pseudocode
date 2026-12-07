/*
 * XREFs of ZwReplacePartitionUnit
 * Callers:
 *     DifZwReplacePartitionUnitWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplacePartitionUnit(PCUNICODE_STRING TargetInstancePath, PCUNICODE_STRING SpareInstancePath, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
