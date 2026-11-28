/*
 * XREFs of ?Initialize@CCachedFolderPath@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18002A940
 * Callers:
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18002AACC (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCachedFolderPath::Initialize(
        CCachedFolderPath *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  char *v8; // rsi
  int v9; // edx
  int v10; // ecx
  void *v12; // rcx
  PWSTR v13; // r14
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppszPath = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
  v6 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  v7 = SHGetKnownFolderPath(a2, 0x4000u, 0LL, &ppszPath);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      v7 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, a3);
      if ( v7 >= 0 )
      {
        v8 = (char *)this + 16;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v8);
        *((_QWORD *)v8 + 1) = -1LL;
        *((_QWORD *)v8 + 2) = -1LL;
        do
          ++v6;
        while ( pszPathOut[v6] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (unsigned int)pszPathOut, v6);
      }
    }
    else
    {
      v12 = (void *)*((_QWORD *)this + 2);
      v13 = ppszPath;
      ppszPath = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      if ( v12 )
        CoTaskMemFree(v12);
      *((_QWORD *)this + 2) = v13;
      *((_QWORD *)this + 4) = -1LL;
      *((_QWORD *)this + 3) = -1LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
  return (unsigned int)v7;
}
