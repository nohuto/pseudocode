/*
 * XREFs of LdrpGetRcConfig
 * Callers:
 *     LdrIsResItemExist
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 */

_DWORD *__fastcall LdrpGetRcConfig(_DWORD *BaseOfImage, __int64 a2, char a3, char a4)
{
  __int64 v4; // rsi
  _DWORD *result; // rax
  int v8; // eax
  _DWORD *v9; // rbx
  _DWORD *v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-30h] BYREF
  const wchar_t *v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]

  v4 = -1LL;
  v11 = 0LL;
  v10 = 0LL;
  if ( !a4 )
  {
    goto LABEL_4;
  }
  result = LdrpGetFromMUIMemCache((unsigned __int64)BaseOfImage, 0, 0LL, 8);
  v10 = result;
  if ( result == (_DWORD *)-1LL )
  {
    return 0LL;
  }
  if ( !result )
  {
LABEL_4:
    v14 = 1LL;
    v13 = L"MUI";
    v15 = 0LL;
    v8 = LdrpSearchResourceSection_U(BaseOfImage, (__int64)&v11);
    if ( v8 >= 0 )
    {
      v8 = LdrpAccessResourceDataNoMultipleLanguage(BaseOfImage, (ULONG *)v11, (unsigned __int64 *)&v10, &v12);
      if ( v8 >= 0 )
      {
        v9 = v10;
        if ( *v10 == -20054323 )
        {
          goto LABEL_6;
        }
        v8 = -1073741701;
      }
    }
    v9 = 0LL;
LABEL_6:
    if ( a3 )
    {
      if ( v9 )
      {
        v4 = (__int64)v9;
      }
      LdrpSetAlternateResourceModuleHandle(BaseOfImage, 0LL, 0LL, v4, 0, 2, v8, 0LL);
    }
    return v9;
  }
  return result;
}
