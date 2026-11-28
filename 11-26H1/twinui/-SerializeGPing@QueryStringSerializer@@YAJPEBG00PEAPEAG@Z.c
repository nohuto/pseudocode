/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180194B3C
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180179688 (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     _lambda_4bcb10ded28efb1406062cf5318a9842_::operator() @ 0x180179A74 (_lambda_4bcb10ded28efb1406062cf5318a9842_--operator().c)
 *     _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x18017A034 (_lambda_6488f53b978baa2638293158811027ee_--operator().c)
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator() @ 0x18017A84C (_lambda_9e95779234f678582c27d3c2640c6fa8_--operator().c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x18017B42C (_lambda_c44191c7fb058a798059f33641c0cff9_--operator().c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     UrlEncode @ 0x180379F4C (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeGPing(
        QueryStringSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]

  *(_QWORD *)a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v8 = UrlEncode(a3, &v13);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v10,
           L"IG=%s&ID=%s&PR=%s",
           this,
           a2,
           v13);
    if ( v8 >= 0 )
    {
      *(_QWORD *)a4 = v10;
      v10 = 0LL;
      v12 = 0LL;
      v11 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v8;
}
