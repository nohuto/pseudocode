/*
 * XREFs of ZwDeleteDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDeleteDriverEntry(ULONG Id)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
