/*
 * XREFs of ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x18020E798
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18020E6DC (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 */

__int64 __fastcall CAddALanguageData::IsParentLanguage(CAddALanguageData *this, const WCHAR *a2, bool *a3)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v6, a2);
  result = LanguagesDatabaseHasChildren(v6[0], &v5);
  if ( (int)result >= 0 )
    *a3 = v5 == 1;
  return result;
}
