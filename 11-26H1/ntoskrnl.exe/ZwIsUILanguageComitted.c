/*
 * XREFs of ZwIsUILanguageComitted
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwIsUILanguageComitted(void)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
