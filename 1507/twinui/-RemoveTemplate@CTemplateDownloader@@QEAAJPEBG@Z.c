/*
 * XREFs of ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021AB94
 * Callers:
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180211DA0 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219AE8 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219BF0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021AD10 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 */

__int64 __fastcall CTemplateDownloader::RemoveTemplate(
        RTL_SRWLOCK *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  const unsigned __int16 *v4; // r8
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  LPCWSTR lpFileName; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  PCWSTR pszMore[3]; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v16);
  v5 = TemplateDownloadHelpers::RemoveTemplateFromArray((TemplateDownloadHelpers *)&this[22], a2, v4);
  if ( v5 >= 0 )
    v5 = TemplateDownloadHelpers::RemoveTemplateFromArray((TemplateDownloadHelpers *)&this[30], a2, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v16);
  if ( v5 >= 0 )
  {
    lpFileName = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                (PCWSTR)a2,
                (unsigned __int16 **)&lpFileName,
                v7) >= 0 )
      DeleteFileW(lpFileName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                (PCWSTR)a2,
                (unsigned __int16 **)&lpFileName,
                v8) >= 0 )
      DeleteFileW(lpFileName);
    memset(pszMore, 0, sizeof(pszMore));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (wchar_t **)pszMore,
                L"!%s",
                a2) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                  pszMore[0],
                  (unsigned __int16 **)&lpFileName,
                  v9) >= 0 )
        DeleteFileW(lpFileName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                  pszMore[0],
                  (unsigned __int16 **)&lpFileName,
                  v10) >= 0 )
        DeleteFileW(lpFileName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  }
  return (unsigned int)v5;
}
