/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x180110250
 * Callers:
 *     _CLanguageLogicSingleton::EnumerateInstalledLanguages_::_1_::dtor$2 @ 0x180111FC8 (_CLanguageLogicSingleton--EnumerateInstalledLanguages_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::RemoveLanguageProfile_::_1_::dtor$3 @ 0x18011429F (_CLanguageLogicSingleton--RemoveLanguageProfile_--_1_--dtor$3.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180111018 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

CLanguagesHubData *__fastcall CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(
        CLanguagesHubData **a1,
        unsigned int a2)
{
  CLanguagesHubData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CLanguagesHubData *)CLanguagesHubData::`scalar deleting destructor'(result, a2);
  return result;
}
