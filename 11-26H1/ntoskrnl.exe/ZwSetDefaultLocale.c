/*
 * XREFs of ZwSetDefaultLocale
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetDefaultLocale(BOOLEAN UserProfile, LCID DefaultLocaleId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
