/*
 * XREFs of ZwLoadKey
 * Callers:
 *     BiLoadHive
 *     DifZwLoadKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadKey(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
