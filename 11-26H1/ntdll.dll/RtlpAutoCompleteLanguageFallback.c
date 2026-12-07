/*
 * XREFs of RtlpAutoCompleteLanguageFallback
 * Callers:
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     RtlpGetCompleteLanguageFallback
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

__int64 __fastcall RtlpAutoCompleteLanguageFallback(__int64 a1, wchar_t *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  _BYTE *v7; // rdx
  __int64 v8; // rax
  WCHAR *i; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int16 v12; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0;
  memset(v13, 0, 28);
  if ( !a1 || !a2 || !*a2 )
  {
    return 3221225485LL;
  }
  result = RtlpMuiRegGetInstalledLanguageIndexByName(a1, a2, 1, &v12);
  if ( (int)result < 0 )
  {
    return result;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( !v5 )
  {
    return 3221226021LL;
  }
  if ( *(unsigned __int16 *)(v5 + 6) <= (unsigned int)v12 )
  {
    return 3221226021LL;
  }
  v6 = *(_QWORD *)(v5 + 16);
  if ( !v6 )
  {
    return 3221226021LL;
  }
  v7 = (_BYTE *)(28LL * (unsigned int)v12 + v6);
  if ( !v7 )
  {
    return 3221226021LL;
  }
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  for ( i = &a2[v8 + 1]; i && *i; i += v10 + 1 )
  {
    result = RtlpMuiRegGetFallbackLanguageInfoByName(a1, (__int64)v7, i, 1, (__int64)v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = v13;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( i[v10] );
  }
  if ( (*v7 & 6) == 0 )
  {
    return 0LL;
  }
  v11 = i - a2;
  if ( (unsigned int)v11 >= 0x105 )
  {
    return 3221225507LL;
  }
  result = RtlpGetCompleteLanguageFallback(a1, v7, 0LL, i, 261 - (int)v11);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
