/*
 * XREFs of ZwUnloadKey
 * Callers:
 *     BiLoadHive
 *     BiUnloadHiveByName
 *     DifZwUnloadKeyWrapper
 *     VrpUnloadDifferencingHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnloadKey(POBJECT_ATTRIBUTES TargetKey)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
