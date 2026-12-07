/*
 * XREFs of ZwApphelpCacheControl
 * Callers:
 *     DifZwApphelpCacheControlWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwApphelpCacheControl(AHC_SERVICE_CLASS ServiceClass, PVOID ServiceContext)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
