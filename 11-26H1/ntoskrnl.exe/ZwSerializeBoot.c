/*
 * XREFs of ZwSerializeBoot
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSerializeBoot(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
