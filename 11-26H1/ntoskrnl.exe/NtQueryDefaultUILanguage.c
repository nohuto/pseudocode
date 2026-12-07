/*
 * XREFs of NtQueryDefaultUILanguage
 * Callers:
 *     DifNtQueryDefaultUILanguageWrapper
 * Callees:
 *     NtQueryInstallUILanguage
 */

NTSTATUS NtQueryDefaultUILanguage(LANGID *DefaultUILanguageId)
{
  return NtQueryInstallUILanguage(DefaultUILanguageId);
}
