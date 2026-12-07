/*
 * XREFs of ZwQueryOpenSubKeys
 * Callers:
 *     DifZwQueryOpenSubKeysWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryOpenSubKeys(POBJECT_ATTRIBUTES TargetKey, PULONG HandleCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
