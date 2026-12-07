/*
 * XREFs of LdrpGetParentLangId
 * Callers:
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     bsearch
 *     DownLevelGetParentLanguageName
 *     DownLevelLanguageNameToLangID
 */

__int64 __fastcall LdrpGetParentLangId(__int16 a1, _WORD *a2)
{
  unsigned __int16 **v4; // rax
  unsigned __int16 *v5; // r8
  __int64 v6; // rax
  int v7; // edi
  __int16 v8; // ax
  _WORD Key[8]; // [rsp+30h] [rbp-188h] BYREF
  unsigned __int16 v10[88]; // [rsp+40h] [rbp-178h] BYREF
  unsigned __int16 v11[88]; // [rsp+F0h] [rbp-C8h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  Key[0] = a1;
  v4 = (unsigned __int16 **)bsearch(Key, &off_140002890, 0x1B4uLL, 0x10uLL, CompareLangIDs);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v5 = *v4;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( v5[v6] );
  v7 = v6 + 1;
  if ( (int)StringCchCopyNW(v10, 0x55uLL, v5, v6 + 1) < 0 || !v7 )
  {
    return 3221225485LL;
  }
  if ( (int)DownLevelGetParentLanguageName(v10, v11) >= 2 )
  {
    v8 = DownLevelLanguageNameToLangID(v11, 2);
  }
  else
  {
    v8 = 0;
  }
  *a2 = v8;
  return 0LL;
}
