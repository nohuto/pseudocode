/*
 * XREFs of ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z
 * Callers:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     __security_check_cookie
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
  PROPVARIANT v17; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-49h] BYREF
  PROPVARIANT lpsz; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-29h] BYREF
  HCRYPTHASH phHash; // [rsp+70h] [rbp-21h] BYREF
  DWORD pdwDataLen; // [rsp+78h] [rbp-19h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp-11h] BYREF
  BYTE pbData[32]; // [rsp+88h] [rbp-9h] BYREF

  *a5 = 0LL;
  memset(&lpsz, 0, sizeof(lpsz));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a2);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(*(LPWSTR *)&lpsz.vt, lpsz.ulVal);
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
      {
        v8 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v8 >= 0 )
      {
LABEL_7:
        phHash = 0LL;
        if ( !CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
        {
          v10 = GetLastError();
          v8 = v10;
          if ( v10 > 0 )
          {
            v8 = (unsigned __int16)v10 | 0x80070000;
          }
        }
        if ( v8 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          if ( !CryptHashData(phHash, *(const BYTE **)&lpsz.vt, 2 * lpsz.lVal, 0) )
          {
            v12 = GetLastError();
            v8 = v12;
            if ( v12 > 0 )
            {
              v8 = (unsigned __int16)v12 | 0x80070000;
            }
          }
          pdwDataLen = 32;
          if ( v8 >= 0 && !CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v13 = GetLastError();
            v8 = v13;
            if ( v13 > 0 )
            {
              v8 = (unsigned __int16)v13 | 0x80070000;
            }
          }
          v14 = 0LL;
          v20 = 0LL;
          if ( v8 >= 0 )
          {
            v18 = 0;
            v8 = Base32EncodeHandlerName(pbData, v11, &v20, &v18);
            v14 = v20;
          }
          memset(&v17, 0, sizeof(v17));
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
                     &v17,
                     L"!");
              if ( v8 >= 0 )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       &v17,
                       a3);
                if ( v8 >= 0 )
                {
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         &v17,
                         L"!");
                  if ( v8 >= 0 )
                  {
                    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &v17,
                           a4);
                    if ( v8 >= 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v17);
                      v15 = *(unsigned __int16 **)&v17.vt;
                      CharLowerBuffW(*(LPWSTR *)&v17.vt, v17.ulVal);
                      if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v17) )
                      {
                        memset(&v17, 0, sizeof(v17));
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
        {
          CryptDestroyHash(phHash);
        }
      }
      if ( phProv )
      {
        CryptReleaseContext(phProv, 0);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
  return (unsigned int)v8;
}
