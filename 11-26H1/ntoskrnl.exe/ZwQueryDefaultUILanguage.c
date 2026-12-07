/*
 * XREFs of ZwQueryDefaultUILanguage
 * Callers:
 *     DifZwQueryDefaultUILanguageWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryDefaultUILanguage(LANGID *DefaultUILanguageId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
