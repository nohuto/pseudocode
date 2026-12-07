/*
 * XREFs of ZwFlushProcessWriteBuffers
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushProcessWriteBuffers(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
