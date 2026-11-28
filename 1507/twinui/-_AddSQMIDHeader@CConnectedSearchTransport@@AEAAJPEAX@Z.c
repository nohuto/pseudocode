/*
 * XREFs of ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x18021E278
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_AddSQMIDHeader(CConnectedSearchTransport *this, void *a2)
{
  __int64 v2; // r8
  int Error; // ebx
  LPCWSTR lpszHeaders[3]; // [rsp+20h] [rbp-30h] BYREF
  wchar_t *v7[3]; // [rsp+38h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 10);
  Error = 0;
  memset(v7, 0, sizeof(v7));
  if ( v2 )
  {
    if ( *((_QWORD *)this + 7) )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                v7,
                L"M=%s;U=%s");
      if ( Error >= 0 )
      {
        memset(lpszHeaders, 0, sizeof(lpszHeaders));
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (wchar_t **)lpszHeaders,
                  L"%s: %s",
                  L"X-SQM",
                  v7[0]);
        if ( Error >= 0 )
        {
          if ( HttpAddRequestHeadersW(a2, lpszHeaders[0], 0xFFFFFFFF, 0x20000000u) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpszHeaders);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)Error;
}
