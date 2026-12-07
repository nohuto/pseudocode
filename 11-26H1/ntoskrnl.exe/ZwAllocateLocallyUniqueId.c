/*
 * XREFs of ZwAllocateLocallyUniqueId
 * Callers:
 *     DifZwAllocateLocallyUniqueIdWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwAllocateLocallyUniqueId(PLUID Luid)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
