/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020C700
 * Callers:
 *     <none>
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801C5DCC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  void *v3; // rcx
  int Error; // esi
  PZZWSTR v5; // rbx
  HSTRING_HEADER *v6; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned __int16 *v10; // r15
  __int64 v11; // rbx
  wchar_t *v12; // r12
  ULONG pcchLanguagesBuffer; // [rsp+20h] [rbp-39h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+28h] [rbp-31h] BYREF
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  ULONG pulNumLanguages; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+48h] [rbp-11h]
  __int64 v20; // [rsp+50h] [rbp-9h]
  const WCHAR *v21; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER v22; // [rsp+60h] [rbp+7h] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        v5 = pwszLanguagesBuffer;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        do
        {
          if ( !*v5 )
            break;
          string = 0LL;
          v21 = v5;
          WindowsDeleteString(0LL);
          string = 0LL;
          v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21);
          Error = Bcp47Normalize(v6[1].Reserved.Reserved1, &string);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v18,
                      L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v8 = -1LL;
          do
            ++v8;
          while ( v5[v8] );
          v5 += v8 + 1;
        }
        while ( Error >= 0 );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v18);
        v9 = v19;
        v10 = v18;
        v11 = v19;
        if ( v19 )
        {
          v12 = &v18[v19 - 1];
          do
          {
            if ( !wcschr(L", ", *v12) )
              break;
            --v12;
            --v11;
          }
          while ( v11 );
          if ( v11 != v9 )
            v10[v11] = 0;
        }
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        *a2 = v10;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    CoTaskMemFree(pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
