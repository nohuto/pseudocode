/*
 * XREFs of ?s_GetAppStateString@CAppsFolder@@SAJKPEAPEAG@Z @ 0x18028171C
 * Callers:
 *     ?s_AppendAppStateString@CAppsFolder@@SAJPEBGKPEAPEAG@Z @ 0x18028160C (-s_AppendAppStateString@CAppsFolder@@SAJPEBGKPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CAppsFolder::s_GetAppStateString(unsigned int a1, unsigned __int16 **a2, __int64 a3)
{
  unsigned int v4; // edx
  int v5; // ebx
  unsigned __int16 *v6; // rcx
  unsigned __int16 *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int16 v12; // [rsp+60h] [rbp+10h] BYREF
  unsigned __int16 *v13; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  switch ( a1 )
  {
    case 1u:
      goto LABEL_14;
    case 2u:
      v4 = 8572;
      break;
    case 3u:
      v4 = 8571;
      break;
    case 4u:
LABEL_14:
      v4 = 8575;
      break;
    default:
      if ( a1 != 5 )
      {
        if ( a1 <= 6 )
          goto LABEL_10;
        if ( a1 > 8 )
        {
          if ( a1 == 9 )
          {
            v4 = 8573;
            break;
          }
LABEL_10:
          v5 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F4,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)0x8000FFFFLL);
          return (unsigned int)v5;
        }
      }
      v4 = 8574;
      break;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          v4,
          a3,
          (const unsigned __int16 **)&v13,
          &v12)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v8,
               (__int64)v13,
               v12),
        v5 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F8,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v5 >= 0 )
  {
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v6;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)v5;
}
