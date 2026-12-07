/*
 * XREFs of ZwQueryDebugFilterState
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDebugFilterState(ULONG ComponentId, ULONG Level)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
