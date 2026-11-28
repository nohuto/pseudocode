/*
 * XREFs of ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x18020E974
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18020E6DC (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18020EDAC (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

char __fastcall CAddALanguageData::_IsImeLocaleRegionalVariant(CAddALanguageData *this, const unsigned __int16 *a2)
{
  int v3; // edi
  LPCWCH *i; // rbx
  _QWORD v6[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF

  v6[0] = L"zh";
  v6[1] = L"ti";
  memset_0(String1, 0, 0x20AuLL);
  v3 = 0;
  if ( GetLangDBStringProperty(Bcp47GetIsoLanguageCode, a2, 261, (unsigned __int16 *)String1) < 0 )
    return 0;
  for ( i = (LPCWCH *)v6; CompareStringOrdinal(String1, -1, *i, -1, 1) != 2; ++i )
  {
    if ( (unsigned __int64)++v3 >= 2 )
      return 0;
  }
  return 1;
}
