/*
 * XREFs of ZwSetDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetDefaultUILanguage(LANGID DefaultUILanguageId)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
