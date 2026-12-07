/*
 * XREFs of ZwThawRegistry
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwThawRegistry(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
