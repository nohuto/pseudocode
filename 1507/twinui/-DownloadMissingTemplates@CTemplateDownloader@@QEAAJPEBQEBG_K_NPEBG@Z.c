/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180219158
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18020C4C0 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1802136D0 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180217768 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180217938 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180217B14 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@_ea_180217B14.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180217CA8 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x180218928 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1802189BC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021AD10 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18021B9B8 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        size_t a3,
        char a4,
        const unsigned __int16 *a5)
{
  CTemplateDownloader *v5; // r13
  bool *v7; // rdi
  int v8; // esi
  CTemplateDownloadTask *v9; // rbx
  int v10; // eax
  _QWORD *v11; // r15
  unsigned __int64 v12; // r14
  __int64 *v13; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  size_t v16; // rbx
  unsigned __int64 v17; // rax
  bool *v18; // rbx
  __int64 *v19; // r12
  __int64 v20; // rdx
  size_t v21; // rax
  size_t v22; // r12
  const unsigned __int16 *const *v23; // rbx
  CTemplateDownloadTask *v24; // rbx
  int v25; // eax
  __int64 *v26; // rax
  unsigned __int64 v27; // r13
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 *v30; // rdx
  unsigned __int64 v31; // rcx
  _QWORD *v32; // rbx
  __int64 v33; // rax
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // rbx
  int v36; // eax
  __int64 *v37; // rbx
  CTemplateDownloadTask *v39; // [rsp+38h] [rbp-A1h] BYREF
  size_t v40; // [rsp+40h] [rbp-99h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-91h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-89h]
  __int64 v43; // [rsp+58h] [rbp-81h]
  __int64 v44; // [rsp+60h] [rbp-79h]
  __int64 v45; // [rsp+68h] [rbp-71h] BYREF
  __int64 v46; // [rsp+70h] [rbp-69h] BYREF
  CTemplateDownloadTask *v47; // [rsp+78h] [rbp-61h] BYREF
  CTemplateDownloadTask *v48; // [rsp+80h] [rbp-59h] BYREF
  __int64 v49; // [rsp+88h] [rbp-51h] BYREF
  signed __int32 v50; // [rsp+90h] [rbp-49h] BYREF
  signed __int32 v51; // [rsp+94h] [rbp-45h] BYREF
  bool *v52; // [rsp+98h] [rbp-41h]
  struct CConnectedSearchTransport *v53; // [rsp+A0h] [rbp-39h] BYREF
  struct CConnectedSearchTransport *v54; // [rsp+A8h] [rbp-31h] BYREF
  RTL_SRWLOCK *v55; // [rsp+B0h] [rbp-29h] BYREF
  const unsigned __int16 *v56; // [rsp+B8h] [rbp-21h] BYREF
  struct IConnectedSearchLogger *v57; // [rsp+C0h] [rbp-19h] BYREF
  struct IConnectedSearchLogger *v58; // [rsp+C8h] [rbp-11h] BYREF
  const unsigned __int16 *v59; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 v60; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int64 v61[9]; // [rsp+E0h] [rbp+7h] BYREF
  char v65; // [rsp+150h] [rbp+77h] BYREF

  v65 = a4;
  v5 = this;
  v52 = (bool *)operator new[](a3, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v52;
  if ( !v52 )
  {
    v8 = -2147024882;
    goto LABEL_67;
  }
  v58 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
  pv = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v39 = 0LL;
  v51 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v54 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (__int64 *)&v39,
         &v54,
         (unsigned int *)&v51,
         &v65,
         &a5,
         &v58);
  if ( v8 < 0 )
  {
    v12 = v42;
    v11 = pv;
    goto LABEL_62;
  }
  v9 = v39;
  v47 = v39;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v47);
  v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          &pv,
          1LL);
  v11 = pv;
  v8 = v10;
  v12 = v42;
  if ( v10 >= 0 )
  {
    v12 = v42 + 1;
    v42 = v12;
    v13 = (__int64 *)((char *)pv + 8 * v12 - 8);
    if ( v13 )
    {
      *v13 = 0LL;
      if ( v13 != (__int64 *)&v47 )
      {
        v47 = 0LL;
        *v13 = (__int64)v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)v5 + 21, &v55);
    v16 = 0LL;
    if ( a3 )
    {
      do
      {
        v59 = a2[v16];
        v7[v16++] = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                    (_QWORD *)v5 + 22,
                                    v14,
                                    (LPCWCH *)&v59,
                                    &v60) == -2147319765;
      }
      while ( v16 < a3 );
      v11 = pv;
      v5 = this;
    }
    if ( !v65 && a3 )
    {
      v17 = a3;
      v18 = v7;
      v19 = (__int64 *)a2;
      v40 = a3;
      do
      {
        if ( *v18 )
        {
          v45 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                      &v45,
                      v19) >= 0 )
          {
            v49 = v45;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v49);
            *v18 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                   (_QWORD *)v5 + 42,
                                   v20,
                                   (__int64)&v49,
                                   v61) == -2147319765;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          v17 = v40;
        }
        ++v19;
        ++v18;
        v40 = --v17;
      }
      while ( v17 );
    }
    v21 = a3;
    v22 = 0LL;
    while ( 1 )
    {
      if ( v22 >= v21 )
      {
LABEL_38:
        v27 = 0LL;
        if ( v8 < 0 )
          goto LABEL_47;
        do
        {
          if ( v27 >= v12 )
            break;
          v28 = v11[v27];
          v46 = v28;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v46);
          v8 = 0;
          v29 = *((_QWORD *)this + 39);
          if ( v29 == *((_QWORD *)this + 41) )
          {
            v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (char *)this + 304,
                   v29 + 1);
            if ( v8 < 0 )
              continue;
          }
          v30 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
          if ( v30 )
          {
            *v30 = 0LL;
            if ( v30 != &v46 )
            {
              v46 = 0LL;
              *v30 = v28;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          ++v27;
        }
        while ( v8 >= 0 );
        v7 = v52;
        if ( v8 < 0 )
        {
LABEL_47:
          if ( v12 )
          {
            v31 = v12;
            v40 = v12;
            v32 = v11;
            do
            {
              v33 = *v32;
              v34 = 0LL;
              if ( *(_QWORD *)(*v32 + 24LL) )
              {
                do
                {
                  TemplateDownloadHelpers::RemoveTemplateFromArray(
                    (CTemplateDownloader *)((char *)this + 272),
                    *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v33 + 16) + 8 * v34),
                    v15);
                  v33 = *v32;
                  ++v34;
                }
                while ( v34 < *(_QWORD *)(*v32 + 24LL) );
                v31 = v40;
              }
              ++v32;
              v40 = --v31;
            }
            while ( v31 );
            v7 = v52;
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v55);
        if ( v8 >= 0 && *((_QWORD *)v39 + 3) )
        {
          v35 = 0LL;
          do
          {
            if ( v35 >= v12 )
              break;
            v36 = CTemplateDownloader::_QueueDownload(this, (struct CTemplateDownloadTask *)v11[v35++]);
            v8 = v36;
          }
          while ( v36 >= 0 );
        }
        goto LABEL_62;
      }
      v40 = 0LL;
      if ( v7[v22] )
        break;
LABEL_37:
      ++v22;
      if ( v8 < 0 )
        goto LABEL_38;
    }
    v23 = a2;
    v56 = a2[v22];
    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         (_QWORD *)v5 + 34,
                         v14,
                         (LPCWCH *)&v56,
                         &v40) == -2147319765 )
    {
      v8 = CTemplateDownloadTask::AddTemplate(v39, (WCHAR *)a2[v22]);
      if ( v8 != -2147024774 )
      {
LABEL_34:
        if ( v8 >= 0 )
          v8 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)v5 + 272),
                 (const WCHAR *)v23[v22],
                 v15);
        goto LABEL_36;
      }
      v57 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
      v50 = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
      v53 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
             (__int64 *)&v39,
             &v53,
             (unsigned int *)&v50,
             &v65,
             &a5,
             &v57);
      if ( v8 >= 0 )
      {
        v24 = v39;
        v48 = v39;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v48);
        v12 = v42;
        v8 = 0;
        if ( v42 == v44
          && (v25 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      &pv,
                      v42 + 1),
              v12 = v42,
              v8 = v25,
              v25 < 0) )
        {
          v11 = pv;
        }
        else
        {
          v11 = pv;
          v42 = ++v12;
          v26 = (__int64 *)((char *)pv + 8 * v12 - 8);
          if ( v26 )
          {
            *v26 = 0LL;
            if ( v26 != (__int64 *)&v48 )
            {
              v48 = 0LL;
              *v26 = (__int64)v24;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        if ( v8 < 0 )
          goto LABEL_36;
        v23 = a2;
        v8 = CTemplateDownloadTask::AddTemplate(v39, (WCHAR *)a2[v22]);
        goto LABEL_34;
      }
      v12 = v42;
      v11 = pv;
    }
LABEL_36:
    v21 = a3;
    goto LABEL_37;
  }
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  if ( v11 )
  {
    if ( v12 )
    {
      v37 = v11;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37++);
        --v12;
      }
      while ( v12 );
    }
    CoTaskMemFree(v11);
  }
LABEL_67:
  operator delete(v7);
  return (unsigned int)v8;
}
