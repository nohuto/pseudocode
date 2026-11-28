/*
 * XREFs of ?GetDisplayName@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803CD4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderInfo::GetDisplayName(CStorageProviderInfo *this, PCWSTR *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-E0h]
  PCWSTR pszSource; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  WCHAR pszOutBuf[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  pszSource = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  v4 = *((_QWORD *)this + 5);
  v5 = -1LL;
  v12 = -1LL;
  v13 = -1LL;
  v6 = SHExpandEnvironmentStringsAlloc(v4, &pszSource);
  if ( v6 >= 0 )
  {
    if ( SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v5;
      while ( pszOutBuf[v5] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszOutBuf, v5, v10, (char **)&pszSource);
    }
    if ( v6 >= 0 )
    {
      *a2 = pszSource;
      pszSource = 0LL;
      v13 = 0LL;
      v12 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
  return (unsigned int)v6;
}
