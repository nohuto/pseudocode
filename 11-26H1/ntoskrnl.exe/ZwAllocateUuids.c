/*
 * XREFs of ZwAllocateUuids
 * Callers:
 *     DifZwAllocateUuidsWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAllocateUuids(PULARGE_INTEGER Time, PULONG Range, PULONG Sequence, PCHAR Seed)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
