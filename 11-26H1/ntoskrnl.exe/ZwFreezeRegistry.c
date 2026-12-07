/*
 * XREFs of ZwFreezeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFreezeRegistry(ULONG TimeOutInSeconds)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
