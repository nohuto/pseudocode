/*
 * XREFs of ZwLoadKey2
 * Callers:
 *     BiLoadHive
 *     DifZwLoadKey2Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadKey2(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile, ULONG Flags)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
