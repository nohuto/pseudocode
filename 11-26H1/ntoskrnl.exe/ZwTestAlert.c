/*
 * XREFs of ZwTestAlert
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTestAlert(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
