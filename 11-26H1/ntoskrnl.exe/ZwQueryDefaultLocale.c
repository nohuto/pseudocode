/*
 * XREFs of ZwQueryDefaultLocale
 * Callers:
 *     DifZwQueryDefaultLocaleWrapper
 *     NtInitializeNlsFiles
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDefaultLocale(BOOLEAN UserProfile, PLCID DefaultLocaleId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
