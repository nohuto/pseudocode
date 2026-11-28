/*
 * XREFs of ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x180193F6C
 * Callers:
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801945CC (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CJsonSerializer::_ParseTargetId(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  wchar_t *v8; // r14
  __int64 v9; // rbx
  unsigned __int16 *v10; // rdi
  wchar_t *v11; // rsi
  unsigned __int16 *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 >= 0 )
  {
    v8 = wcsrchr(a2, 0x2Cu);
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
      v9 = v14;
      v10 = v13;
      if ( v14 )
      {
        v11 = &v13[v14 - 1];
        do
        {
          if ( !wcschr(v8, *v11) )
            break;
          --v11;
          --v9;
        }
        while ( v9 );
        if ( v9 != v14 )
        {
          v10[v9] = 0;
          v14 = v9;
        }
      }
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v16,
             (__int64)(v8 + 1),
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        *a4 = v16;
        *a3 = v10;
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v7;
}
