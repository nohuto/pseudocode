/*
 * XREFs of ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x180218A70
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021A754 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180217768 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@012@AEAPEBG@Z @ 0x180217AE0 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@_K@Z @ 0x180217EE0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppS.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x180218D14 (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloader::AddTemplateToInMemoryCache(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const CHAR *a3,
        unsigned int a4)
{
  unsigned __int16 **v7; // r9
  int v8; // edi
  RTL_SRWLOCK *v9; // rsi
  __int64 v10; // rdx
  bool v11; // bl
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  void *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v17; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  RTL_SRWLOCK *v20; // [rsp+38h] [rbp-28h] BYREF
  char v21[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  const unsigned __int16 *v24; // [rsp+88h] [rbp+28h] BYREF

  v24 = a2;
  *(_QWORD *)v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  v22 = -1LL;
  v23 = -1LL;
  v8 = TemplateDownloadHelpers::ConvertFromUtf8((TemplateDownloadHelpers *)a4, a3, v21, v7);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
           (__int64 *)&v17,
           (__int64)&v24);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 21, &v20);
      v19 = 0LL;
      v18 = v17;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
      v9 = this + 42;
      v11 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                            v9,
                            v10,
                            (__int64)&v18,
                            &v19) == -2147319765;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( v11 )
      {
        v12 = v17;
        v13 = *(_QWORD *)v21;
        *(_QWORD *)v21 = 0LL;
        v23 = 0LL;
        v14 = (void *)v17[5];
        v22 = 0LL;
        if ( v14 )
          CoTaskMemFree(v14);
        v12[5] = v13;
        v12[7] = -1LL;
        v12[6] = -1LL;
        v18 = v17;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
          v9,
          v15,
          (__int64)&v18,
          &v19);
        v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
               v9,
               &v18,
               v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  return (unsigned int)v8;
}
