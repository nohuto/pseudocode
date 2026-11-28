/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021B594
 * Callers:
 *     _lambda_bf0b7107da7a6f549a4ac20078e03f6b_::operator() @ 0x180218654 (_lambda_bf0b7107da7a6f549a4ac20078e03f6b_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x180217850 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x180217D10 (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@_K@Z @ 0x180217EE0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppS.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021AD10 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021AD58 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18021B0F4 (-TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Han.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(RTL_SRWLOCK *this)
{
  unsigned __int64 v2; // rbx
  __int64 *v3; // rdi
  unsigned __int64 v4; // r14
  HANDLE FirstFile; // rax
  int v6; // ebx
  __int64 v7; // rdx
  bool v8; // sf
  unsigned __int64 v9; // rsi
  const unsigned __int16 *v10; // r8
  __int64 *v11; // rsi
  const FILETIME *v12; // [rsp+30h] [rbp-D0h] BYREF
  const FILETIME *v13; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v15; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  HANDLE hFindFile; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v20; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::TryLockExclusive(this + 20, (unsigned __int64 *)&v15);
  if ( v15 )
  {
    ppszPath = 0LL;
    v17 = 0LL;
    v2 = 0LL;
    v22 = 0LL;
    v3 = 0LL;
    v23 = 0LL;
    v18 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v17 = -1LL;
    v18 = -1LL;
    v4 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0
      && PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
      {
        do
        {
          v13 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          v6 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &v13,
                 (__int64)FindFileData.cFileName,
                 &FindFileData.ftLastWriteTime);
          if ( v6 >= 0 )
          {
            v12 = v13;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &v20,
              v7,
              &v12,
              (unsigned __int64 *)&v14);
            v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
                   &v20,
                   &v12,
                   (unsigned __int64)v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
        while ( v6 >= 0 && FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
        v3 = v20;
        v8 = v6 < 0;
        v2 = v21;
        if ( !v8 )
        {
          v9 = 1000LL;
          if ( v21 > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, *(PCWSTR *)(v3[v9] + 16)) >= 0
                && (int)StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, (char *)L".dll") >= 0 )
              {
                DeleteFileW(pszPathOut);
              }
              ++v9;
            }
            while ( v9 < v2 );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v14);
    while ( v4 < v2 )
      TemplateDownloadHelpers::RemoveTemplateFromArray(
        (TemplateDownloadHelpers *)&this[22],
        *(const WCHAR **)(v3[v4++] + 16),
        v10);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v14);
    if ( v3 )
    {
      if ( v2 )
      {
        v11 = v3;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11++);
          --v2;
        }
        while ( v2 );
      }
      CoTaskMemFree(v3);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
}
