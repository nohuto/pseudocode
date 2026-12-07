/*
 * XREFs of RtlpGetCompleteLanguageFallback
 * Callers:
 *     RtlpAutoCompleteLanguageFallback
 *     RtlpSetInstallLanguage
 * Callees:
 *     RtlpGetDefaultLanguageBaseOrParent
 *     RtlStringCchCopyExW
 */

__int64 __fastcall RtlpGetCompleteLanguageFallback(__int64 a1, _BYTE *a2, _WORD *a3, wchar_t *a4, unsigned int a5)
{
  wchar_t *v5; // rax
  unsigned __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rax
  wchar_t *v11; // rcx
  bool v12; // zf
  wchar_t *v13; // [rsp+40h] [rbp-10h] BYREF
  _BYTE *v14; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+10h] BYREF

  v13 = 0LL;
  v5 = a4;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a1 || !a2 || !a4 )
  {
    return 3221225485LL;
  }
  v8 = a5;
  if ( a3 )
  {
    result = RtlStringCchCopyExW(a4, a5, a3, &v13, &v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v15 )
    {
      return 3221225507LL;
    }
    v8 = v15 - 1;
    v5 = v13 + 1;
  }
  v15 = v8;
  v13 = v5;
  result = RtlpGetDefaultLanguageBaseOrParent(a1, (__int64)a2, &v14, v5, v8, &v13, &v15);
  if ( (int)result >= 0 )
  {
    if ( v15 )
    {
      v10 = v15 - 1;
      v11 = v13 + 1;
      --v15;
      v12 = (*a2 & 4) == 0;
      ++v13;
      if ( v12 && v14 && (*v14 & 2) != 0 )
      {
        RtlpGetDefaultLanguageBaseOrParent(a1, (__int64)v14, 0LL, v11, v10, &v13, &v15);
        if ( !v15 )
        {
          return 3221225507LL;
        }
        v11 = v13 + 1;
        v10 = v15 - 1;
      }
      if ( v10 )
      {
        result = 0LL;
        *v11 = 0;
        return result;
      }
    }
    return 3221225507LL;
  }
  return result;
}
