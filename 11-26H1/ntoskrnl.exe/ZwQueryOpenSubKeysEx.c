/*
 * XREFs of ZwQueryOpenSubKeysEx
 * Callers:
 *     DifZwQueryOpenSubKeysExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryOpenSubKeysEx(POBJECT_ATTRIBUTES TargetKey, ULONG BufferLength, PVOID Buffer, PULONG RequiredSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
