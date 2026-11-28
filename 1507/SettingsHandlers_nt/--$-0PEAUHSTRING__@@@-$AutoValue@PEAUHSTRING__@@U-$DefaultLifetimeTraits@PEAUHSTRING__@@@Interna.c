/*
 * XREFs of ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800D2414
 * Callers:
 *     ?Initialize@?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBQEAUHSTRING__@@AEBI@Z @ 0x1800D5DE8 (-Initialize@-$SimpleKeyValuePair@PEAUHSTRING__@@IU-$DefaultLifetimeTraits@PEAUHSTRING__@@@Intern.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
        HSTRING *newString,
        HSTRING *a2,
        HRESULT *a3)
{
  HRESULT v5; // eax

  v5 = WindowsDuplicateString(*a2, newString);
  *a3 = v5;
  if ( v5 < 0 )
    *newString = 0LL;
  return newString;
}
