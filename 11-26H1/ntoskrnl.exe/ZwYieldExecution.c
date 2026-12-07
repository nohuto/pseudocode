/*
 * XREFs of ZwYieldExecution
 * Callers:
 *     FsRtlUninitializeOplock
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwYieldExecution(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
