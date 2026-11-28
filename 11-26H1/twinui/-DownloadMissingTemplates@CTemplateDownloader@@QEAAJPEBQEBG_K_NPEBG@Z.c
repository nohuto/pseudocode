/*
 * XREFs of ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180189CA4
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18017C610 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180184B70 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180187F94 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180188434 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180188618 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ??$_Add@$$QEAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@PEA_K@Z @ 0x180188740 (--$_Add@$$QEAV-$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemp.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x180189378 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180189418 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180189680 (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18018B728 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18018C42C (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadMissingTemplates(
        CTemplateDownloader *this,
        const unsigned __int16 **a2,
        struct CConnectedSearchTransport *a3,
        char a4,
        const unsigned __int16 *a5)
{
  CTemplateDownloader *v5; // r13
  struct CConnectedSearchTransport *v6; // r12
  _BYTE *v7; // rdi
  int v8; // esi
  _QWORD *v9; // r15
  unsigned __int64 v10; // r14
  CTemplateDownloadTask *v11; // rbx
  void *v12; // r8
  int v13; // eax
  __int64 *v14; // rax
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // rbx
  const WCHAR *v17; // rdx
  struct CConnectedSearchTransport *v18; // rax
  bool *v19; // rbx
  __int64 *v20; // r12
  __int64 v21; // rdx
  struct CConnectedSearchTransport *v22; // rax
  unsigned __int64 v23; // r12
  bool v24; // zf
  const unsigned __int16 *const *v25; // rbx
  CTemplateDownloadTask *v26; // rbx
  void *v27; // r8
  int v28; // eax
  __int64 *v29; // rax
  unsigned __int64 v30; // rbx
  CTemplateDownloader *v31; // rdi
  _QWORD *v32; // rbx
  unsigned __int64 v33; // r13
  __int64 v34; // rax
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // rbx
  int v37; // eax
  __int64 *v38; // rbx
  struct CConnectedSearchTransport *v40; // [rsp+38h] [rbp-61h] BYREF
  struct CConnectedSearchTransport *v41; // [rsp+40h] [rbp-59h] BYREF
  CTemplateDownloadTask *v42; // [rsp+48h] [rbp-51h] BYREF
  struct CConnectedSearchTransport *v43; // [rsp+50h] [rbp-49h] BYREF
  struct IConnectedSearchLogger *v44; // [rsp+58h] [rbp-41h] BYREF
  CTemplateDownloadTask *v45; // [rsp+60h] [rbp-39h] BYREF
  CTemplateDownloadTask *v46; // [rsp+68h] [rbp-31h] BYREF
  _QWORD *v47; // [rsp+70h] [rbp-29h] BYREF
  __int64 v48; // [rsp+78h] [rbp-21h]
  __int64 v49; // [rsp+80h] [rbp-19h]
  __int64 v50; // [rsp+88h] [rbp-11h]
  _BYTE *v51; // [rsp+90h] [rbp-9h]
  RTL_SRWLOCK *v52[10]; // [rsp+98h] [rbp-1h] BYREF
  char v56; // [rsp+110h] [rbp+77h] BYREF

  v56 = a4;
  v5 = this;
  v6 = a3;
  v7 = operator new[]((unsigned __int64)a3, (const struct std::nothrow_t *)&std::nothrow);
  v51 = v7;
  if ( !v7 )
  {
    v8 = -2147024882;
    goto LABEL_58;
  }
  v9 = 0LL;
  v47 = 0LL;
  v10 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v42 = 0LL;
  v43 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 5);
  LODWORD(v41) = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
  v40 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
         (__int64 *)&v42,
         &v40,
         (unsigned int *)&v41,
         &v56,
         &a5,
         &v43);
  if ( v8 < 0 )
    goto LABEL_53;
  v11 = v42;
  v45 = v42;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
  v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (__int64)&v47,
          1uLL,
          v12);
  v9 = v47;
  v8 = v13;
  v10 = v48;
  if ( v13 >= 0 )
  {
    v10 = v48 + 1;
    v48 = v10;
    v14 = &v47[v10 - 1];
    if ( v14 )
    {
      *v14 = 0LL;
      if ( v14 != (__int64 *)&v45 )
      {
        *v14 = (__int64)v11;
        v45 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
  if ( v8 < 0 )
    goto LABEL_53;
  wil::AcquireSRWLockExclusive(v52, (RTL_SRWLOCK *)v5 + 21);
  v16 = 0LL;
  if ( v6 )
  {
    do
    {
      v17 = (const WCHAR *)a2[v16];
      v43 = 0LL;
      v7[v16++] = (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                                  (_QWORD *)v5 + 22,
                                  v17,
                                  (unsigned __int64 *)&v43) == -2147319765;
    }
    while ( v16 < (unsigned __int64)a3 );
    v9 = v47;
    v5 = this;
    v6 = a3;
  }
  if ( !v56 && v6 )
  {
    v18 = a3;
    v19 = v7;
    v20 = (__int64 *)a2;
    v43 = a3;
    do
    {
      if ( *v19 )
      {
        v41 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                    (__int64 *)&v41,
                    v20) >= 0 )
        {
          v40 = v41;
          v44 = 0LL;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
          *v19 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                                 (_QWORD *)v5 + 42,
                                 v21,
                                 (__int64)&v40,
                                 (unsigned __int64 *)&v44) == -2147319765;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
        v18 = v43;
      }
      ++v20;
      ++v19;
      v18 = (struct CConnectedSearchTransport *)((char *)v18 - 1);
      v43 = v18;
    }
    while ( v18 );
  }
  v22 = a3;
  v23 = 0LL;
  while ( v23 < (unsigned __int64)v22 )
  {
    v24 = v7[v23] == 0;
    v44 = 0LL;
    if ( !v24 )
    {
      v25 = a2;
      if ( (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                           (_QWORD *)v5 + 34,
                           (const WCHAR *)a2[v23],
                           (unsigned __int64 *)&v44) == -2147319765 )
      {
        v8 = CTemplateDownloadTask::AddTemplate(v42, (struct CSimpleCaseInsensitiveOrdinalStringArray *)a2[v23]);
        if ( v8 == -2147024774 )
        {
          v44 = (struct IConnectedSearchLogger *)*((_QWORD *)v5 + 5);
          LODWORD(v41) = _InterlockedIncrement((volatile signed __int32 *)v5 + 6);
          v43 = (struct CConnectedSearchTransport *)*((_QWORD *)v5 + 4);
          v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
                 (__int64 *)&v42,
                 &v43,
                 (unsigned int *)&v41,
                 &v56,
                 &a5,
                 &v44);
          if ( v8 >= 0 )
          {
            v26 = v42;
            v46 = v42;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
            v8 = 0;
            if ( v10 != v50
              || (v28 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)&v47,
                          v10 + 1,
                          v27),
                  v10 = v48,
                  v8 = v28,
                  v9 = v47,
                  v28 >= 0) )
            {
              v48 = ++v10;
              v29 = &v9[v10 - 1];
              if ( v29 )
              {
                *v29 = 0LL;
                if ( v29 != (__int64 *)&v46 )
                {
                  *v29 = (__int64)v26;
                  v46 = 0LL;
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
            if ( v8 >= 0 )
            {
              v25 = a2;
              v8 = CTemplateDownloadTask::AddTemplate(v42, (struct CSimpleCaseInsensitiveOrdinalStringArray *)a2[v23]);
              goto LABEL_33;
            }
          }
        }
        else
        {
LABEL_33:
          if ( v8 >= 0 )
            v8 = TemplateDownloadHelpers::AddTemplateToArray(
                   (CTemplateDownloader *)((char *)v5 + 272),
                   (struct CSimpleCaseInsensitiveOrdinalStringArray *)v25[v23],
                   v15);
        }
      }
      v22 = a3;
    }
    ++v23;
    if ( v8 < 0 )
      break;
  }
  v30 = 0LL;
  while ( v8 >= 0 )
  {
    if ( v30 >= v10 )
      goto LABEL_48;
    v40 = (struct CConnectedSearchTransport *)v9[v30];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v40);
    v8 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> &&>(
           (_QWORD *)v5 + 38,
           &v40,
           &v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
    ++v30;
  }
  if ( v10 )
  {
    v31 = this;
    v32 = v9;
    v33 = v10;
    do
    {
      v34 = *v32;
      v35 = 0LL;
      if ( *(_QWORD *)(*v32 + 24LL) )
      {
        do
        {
          TemplateDownloadHelpers::RemoveTemplateFromArray(
            (CTemplateDownloader *)((char *)v31 + 272),
            *(struct CSimpleCaseInsensitiveOrdinalStringArray **)(*(_QWORD *)(v34 + 16) + 8 * v35),
            v15);
          v34 = *v32;
          ++v35;
        }
        while ( v35 < *(_QWORD *)(*v32 + 24LL) );
        v31 = this;
      }
      ++v32;
      --v33;
    }
    while ( v33 );
    v7 = v51;
    v5 = this;
  }
LABEL_48:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v52);
  if ( v8 >= 0 && *((_QWORD *)v42 + 3) )
  {
    v36 = 0LL;
    do
    {
      if ( v36 >= v10 )
        break;
      v37 = CTemplateDownloader::_QueueDownload(v5, (struct CTemplateDownloadTask *)v9[v36++]);
      v8 = v37;
    }
    while ( v37 >= 0 );
  }
LABEL_53:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
  if ( v9 )
  {
    if ( v10 )
    {
      v38 = v9;
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v38++);
        --v10;
      }
      while ( v10 );
    }
    CoTaskMemFree(v9);
  }
LABEL_58:
  operator delete(v7);
  return (unsigned int)v8;
}
