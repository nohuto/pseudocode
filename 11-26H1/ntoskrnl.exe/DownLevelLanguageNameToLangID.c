/*
 * XREFs of DownLevelLanguageNameToLangID
 * Callers:
 *     CmSelectQualifiedInstallLanguage
 *     LdrpGetParentLangId
 *     LdrResSearchResource
 *     RtlCultureNameToLCID
 *     RtlLoadString
 * Callees:
 *     ?IsNeutralLanguageItem@@YAHPEBUCultureDataType@@@Z
 *     bsearch
 */

__int64 __fastcall DownLevelLanguageNameToLangID(const void *a1, int a2)
{
  char v2; // bl
  _BYTE *v3; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rdx

  v2 = a2;
  if ( a1
    && (a2 & 0xFFFFFFFD) == 0
    && (v3 = bsearch(a1, &off_14000EA70, 0x1B3uLL, 8uLL, CompareLangName)) != 0LL
    && ((v4 = 0x140000000uLL, v5 = 2LL * word_14003C480[(v3 - (_BYTE *)&off_14000EA70) >> 3], (v2 & 2) != 0)
     || !IsNeutralLanguageItem((const struct CultureDataType *)&(&off_140002890)[v5])) )
  {
    return *(unsigned __int16 *)(v5 * 8 + v4 + 10392);
  }
  else
  {
    return 0LL;
  }
}
