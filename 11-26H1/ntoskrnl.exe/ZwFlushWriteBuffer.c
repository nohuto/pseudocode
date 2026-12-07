/*
 * XREFs of ZwFlushWriteBuffer
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushWriteBuffer(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
