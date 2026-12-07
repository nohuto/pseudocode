/*
 * XREFs of ZwQueryInstallUILanguage
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     DifZwQueryInstallUILanguageWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInstallUILanguage(LANGID *InstallUILanguageId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
