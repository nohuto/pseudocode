/*
 * XREFs of _lambda_bf0b7107da7a6f549a4ac20078e03f6b_::operator() @ 0x180218654
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bf0b7107da7a6f549a4ac20078e03f6b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021ADA0 (-Run@-$CTaskWrapper@V_lambda_bf0b7107da7a6f549a4ac20078e03f6b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1802189BC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219BF0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021A328 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021A754 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021A93C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021AD10 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021B594 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18021BA44 (-_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z.c)
 */

void __fastcall lambda_bf0b7107da7a6f549a4ac20078e03f6b_::operator()(
        struct CSimpleCaseInsensitiveOrdinalStringArray **a1)
{
  unsigned __int64 v1; // rbx
  IStream_vtbl *v3; // r15
  unsigned __int64 v4; // rsi
  struct CTemplateDownloader *v5; // r9
  int v6; // r12d
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned __int64 i; // r14
  struct CSimpleCaseInsensitiveOrdinalStringArray *v10; // rax
  unsigned __int64 j; // r14
  unsigned __int64 v12; // r13
  struct CSimpleCaseInsensitiveOrdinalStringArray *v13; // rcx
  HANDLE CurrentThread; // rax
  bool v15; // r12
  unsigned __int64 k; // r14
  const WCHAR *v17; // rcx
  unsigned __int16 **v18; // r8
  const unsigned __int16 *v19; // rdx
  HANDLE v20; // rax
  TemplateDownloadHelpers *v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  bool v24[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h]
  __int64 v26; // [rsp+48h] [rbp-28h]
  struct IStream v27; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-18h]
  __int64 v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+68h] [rbp-8h]
  struct IStream *v31; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v32; // [rsp+B8h] [rbp+48h] BYREF

  v1 = 0LL;
  v27.__vftable = 0LL;
  v3 = 0LL;
  v28 = 0LL;
  v4 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
  v6 = CTemplateDownloadTask::PerformDownload(a1[1], &v31);
  if ( v6 >= 0 )
  {
    LOBYTE(v5) = *((_BYTE *)a1[1] + 48);
    v7 = TemplateDownloadHelpers::ParseResponseAndSaveFiles((TemplateDownloadHelpers *)v31, &v27, *a1, v5, (bool)v21);
    v4 = v28;
    v6 = v7;
    v3 = v27.__vftable;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)*a1 + 21, &v32);
  for ( i = 0LL; i < v4; ++i )
    TemplateDownloadHelpers::AddTemplateToArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 176),
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)&v3->QueryInterface + i),
      v8);
  v10 = a1[1];
  for ( j = 0LL; j < *((_QWORD *)v10 + 3); ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (struct CSimpleCaseInsensitiveOrdinalStringArray *)((char *)*a1 + 272),
      *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*((_QWORD *)v10 + 2) + 8 * j),
      v8);
    v10 = a1[1];
  }
  CTemplateDownloader::_RemoveDownloadTask(*a1, *((_DWORD *)a1[1] + 14));
  v12 = *((_QWORD *)*a1 + 23) - *((_QWORD *)*a1 + 2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v32);
  v13 = a1[1];
  *((_DWORD *)v13 + 13) = v6;
  SetEvent(*((HANDLE *)v13 + 8));
  CurrentThread = GetCurrentThread();
  v15 = SetThreadPriority(CurrentThread, 0x10000);
  if ( *((_BYTE *)*a1 + 152) )
  {
    for ( k = 0LL; k < v4; ++k )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v17 = (const WCHAR *)*((_QWORD *)&v3->QueryInterface + k);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v17, (const unsigned __int16 *)&v21, v18) >= 0 )
      {
        *(_QWORD *)v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        LOBYTE(v19) = *((_BYTE *)*a1 + 152);
        TemplateDownloadHelpers::LoadXamlFromDll(v21, v19, *((_BYTE *)*a1 + 153), (bool)v24, (unsigned __int16 **)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
  }
  if ( v12 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  if ( v15 )
  {
    v20 = GetCurrentThread();
    SetThreadPriority(v20, 0x20000);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
  if ( v4 )
  {
    do
      CoTaskMemFree(*((LPVOID *)&v3->QueryInterface + v1++));
    while ( v1 < v4 );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v27);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v27);
}
