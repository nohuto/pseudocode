/*
 * XREFs of ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x180420A5C
 * Callers:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180179BD4 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x180420798 (-Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeRecommendedHandler(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v8; // ebx
  signed int LastError; // eax
  signed int v10; // eax
  __int64 v11; // rdx
  signed int v12; // eax
  signed int v13; // eax
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // rdi
  LPWSTR v17; // [rsp+30h] [rbp-61h] BYREF
  DWORD v18[2]; // [rsp+38h] [rbp-59h]
  __int64 v19; // [rsp+40h] [rbp-51h]
  unsigned int v20; // [rsp+48h] [rbp-49h] BYREF
  LPWSTR lpsz; // [rsp+50h] [rbp-41h] BYREF
  DWORD cchLength[2]; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v24; // [rsp+68h] [rbp-29h] BYREF
  HCRYPTHASH phHash; // [rsp+70h] [rbp-21h] BYREF
  DWORD pdwDataLen; // [rsp+78h] [rbp-19h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp-11h] BYREF
  BYTE pbData[32]; // [rsp+88h] [rbp-9h] BYREF

  *a5 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v23 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat((__int64)&lpsz, a2);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      phProv = 0LL;
      if ( CryptAcquireContextW(
             &phProv,
             0LL,
             L"Microsoft Enhanced RSA and AES Cryptographic Provider",
             0x18u,
             0xF0000000) )
      {
        goto LABEL_7;
      }
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      if ( v8 >= 0 )
      {
LABEL_7:
        phHash = 0LL;
        if ( !CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
        {
          v10 = GetLastError();
          v8 = v10;
          if ( v10 > 0 )
            v8 = (unsigned __int16)v10 | 0x80070000;
        }
        if ( v8 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          if ( !CryptHashData(phHash, (const BYTE *)lpsz, 2 * cchLength[0], 0) )
          {
            v12 = GetLastError();
            v8 = v12;
            if ( v12 > 0 )
              v8 = (unsigned __int16)v12 | 0x80070000;
          }
          pdwDataLen = 32;
          if ( v8 >= 0 && !CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v13 = GetLastError();
            v8 = v13;
            if ( v13 > 0 )
              v8 = (unsigned __int16)v13 | 0x80070000;
          }
          v14 = 0LL;
          v24 = 0LL;
          if ( v8 >= 0 )
          {
            v20 = 0;
            v8 = Base32EncodeHandlerName(pbData, v11, &v24, &v20);
            v14 = v24;
          }
          v17 = 0LL;
          *(_QWORD *)v18 = 0LL;
          v19 = 0LL;
          if ( v8 >= 0 )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v17,
                   v14,
                   0xFFFFFFFFFFFFFFFFuLL);
            CoTaskMemFree(v14);
            if ( v8 >= 0 )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     (__int64)&v17,
                     L"!");
              if ( v8 >= 0 )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       (__int64)&v17,
                       a3);
                if ( v8 >= 0 )
                {
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         (__int64)&v17,
                         L"!");
                  if ( v8 >= 0 )
                  {
                    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           (__int64)&v17,
                           a4);
                    if ( v8 >= 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v17);
                      v15 = v17;
                      CharLowerBuffW(v17, v18[0]);
                      if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v17) )
                      {
                        v17 = 0LL;
                        v19 = 0LL;
                        *(_QWORD *)v18 = 0LL;
                        *a5 = v15;
                      }
                    }
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
        }
        if ( phHash )
          CryptDestroyHash(phHash);
      }
      if ( phProv )
        CryptReleaseContext(phProv, 0);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
  return (unsigned int)v8;
}
