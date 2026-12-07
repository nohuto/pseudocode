/*
 * XREFs of NtSetDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetPendingUILanguage
 */

NTSTATUS NtSetDefaultUILanguage(LANGID DefaultUILanguageId)
{
  if ( DefaultUILanguageId )
  {
    return 0;
  }
  else
  {
    return ExpSetPendingUILanguage();
  }
}
