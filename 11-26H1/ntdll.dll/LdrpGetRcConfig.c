/*
 * XREFs of LdrpGetRcConfig
 * Callers:
 *     LdrLoadAlternateResourceModule
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpCompareServiceChecksum
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 */

_DWORD *__fastcall LdrpGetRcConfig(__int64 BaseOfImage, __int64 a2, char a3, char a4)
{
  _DWORD *result; // rax
  int v7; // eax
  _DWORD *v8; // rsi
  __int64 v9; // r9
  _DWORD *v10; // [rsp+40h] [rbp-48h] BYREF
  unsigned int *v11; // [rsp+48h] [rbp-40h] BYREF
  int v12; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-30h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( !a4 )
  {
    goto LABEL_6;
  }
  result = LdrpGetFromMUIMemCache(BaseOfImage, 0, 0LL, 8);
  v10 = result;
  if ( result == (_DWORD *)-1LL )
  {
    return 0LL;
  }
  if ( !result )
  {
LABEL_6:
    v13[0] = L"MUI";
    v13[1] = 1LL;
    v13[2] = 0LL;
    v7 = LdrpSearchResourceSection_U(BaseOfImage, (unsigned int)v13, 3, 33554480, (__int64)&v11);
    if ( v7 >= 0 )
    {
      v7 = LdrpAccessResourceDataNoMultipleLanguage(BaseOfImage, v11, (unsigned __int64 *)&v10, &v12);
      if ( v7 >= 0 )
      {
        v8 = v10;
        if ( *v10 == -20054323 )
        {
LABEL_9:
          if ( a3 )
          {
            v9 = -1LL;
            if ( v8 )
            {
              v9 = (__int64)v8;
            }
            LdrpSetAlternateResourceModuleHandle(BaseOfImage, 0LL, 0LL, v9, 0, 2, v7, 0LL);
          }
          return v8;
        }
        v7 = -1073741701;
      }
    }
    v8 = 0LL;
    goto LABEL_9;
  }
  return result;
}
