/*
 * XREFs of ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 * Callers:
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     UrlEncode
 */

__int64 __fastcall QueryStringSerializer::SerializeDirectQuery(
        int a1,
        int a2,
        const WCHAR *a3,
        int a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v8; // r15
  __int64 v10; // r14
  int v11; // ebx
  int v13; // [rsp+20h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-50h]
  wchar_t *v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  LPWSTR v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v8 = a1;
  v10 = a2;
  v19 = 0LL;
  *a7 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v11 = UrlEncode(a3, &v19);
  if ( v11 >= 0 )
  {
    v16 = 0LL;
    v15 = -1;
    v13 = a4;
    v17 = 0LL;
    v18 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v16,
            L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
            L"n",
            v19,
            v13,
            a5,
            v15,
            &pszDefault,
            a6);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &v16,
              L"&form=WB%s%s",
              off_18040AAC8[v8],
              off_18040AAF0[v10]);
      if ( v11 >= 0 )
      {
        *a7 = v16;
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v11;
}
