/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x180219680
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18020C620 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180217768 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@012@AEAPEBG@Z @ 0x180217AE0 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180217CA8 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAU.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x180218928 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1802189BC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x180218CE4 (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219BF0 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18021B9B8 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadTemplate(
        CTemplateDownloader *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2,
        DWORD a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r15
  DWORD v5; // edi
  __int64 v8; // rbx
  CTemplateDownloadTask *v9; // rbx
  int FilePathForDownloadedTemplate; // r14d
  __int64 v11; // rdx
  bool v12; // bl
  unsigned __int16 **v13; // r8
  struct CSimpleCaseInsensitiveOrdinalStringArray *v14; // rdi
  char v15; // r15
  const unsigned __int16 *v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  CTemplateDownloadTask **v19; // rcx
  __int64 v20; // rsi
  CTemplateDownloadTask *v22; // [rsp+38h] [rbp-69h] BYREF
  __int64 v23; // [rsp+40h] [rbp-61h] BYREF
  signed __int32 v24; // [rsp+48h] [rbp-59h] BYREF
  __int64 v25; // [rsp+50h] [rbp-51h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-49h] BYREF
  _FILETIME v27; // [rsp+60h] [rbp-41h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-39h] BYREF
  __int64 v29; // [rsp+70h] [rbp-31h]
  __int64 v30; // [rsp+78h] [rbp-29h]
  RTL_SRWLOCK *v31; // [rsp+80h] [rbp-21h] BYREF
  struct CConnectedSearchTransport *v32; // [rsp+88h] [rbp-19h] BYREF
  RTL_SRWLOCK *v33; // [rsp+90h] [rbp-11h] BYREF
  struct IConnectedSearchLogger *v34; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v35; // [rsp+A0h] [rbp-1h]
  RTL_SRWLOCK *v36; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v37[9]; // [rsp+B0h] [rbp+Fh] BYREF
  _FILETIME v38; // [rsp+108h] [rbp+67h] BYREF
  struct CSimpleCaseInsensitiveOrdinalStringArray *v39; // [rsp+110h] [rbp+6Fh] BYREF
  DWORD dwMilliseconds; // [rsp+118h] [rbp+77h]
  const unsigned __int16 *v41; // [rsp+120h] [rbp+7Fh] BYREF

  v41 = a4;
  dwMilliseconds = a3;
  v39 = a2;
  v4 = a4;
  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_BlockingTemplateDownloadEnter);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v38 = SystemTimeAsFileTime;
  v22 = 0LL;
  v35 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 168, (__int64)&v31);
  v8 = 0LL;
  if ( *((_QWORD *)this + 39) )
  {
    while ( !CTemplateDownloadTask::Contains(
               *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v8),
               (const WCHAR *)a2) )
    {
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 39) )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
      (__int64 *)&v22,
      (__int64 *)(*((_QWORD *)this + 38) + 8 * v8));
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v31);
  v9 = v22;
  if ( v22 )
    goto LABEL_43;
  v23 = 0LL;
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    &v23,
                                    (__int64)&v39);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 168, (__int64)&v36);
    v37[0] = 0LL;
    v25 = v23;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
    v12 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          (_QWORD *)this + 42,
                          v11,
                          (__int64)&v25,
                          v37) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v36);
    if ( v12 )
    {
      v5 = dwMilliseconds;
    }
    else
    {
      pszPath = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v29 = -1LL;
      v30 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        (PCWSTR)a2,
                                        (const unsigned __int16 *)&pszPath,
                                        v13);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v34 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        LOBYTE(v38.dwLowDateTime) = 1;
        v24 = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v32 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
                                          (__int64 *)&v22,
                                          &v32,
                                          (unsigned int *)&v24,
                                          (char *)&v38,
                                          &v41,
                                          &v34);
        if ( FilePathForDownloadedTemplate >= 0 )
        {
          v14 = v39;
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v22, (WCHAR *)v39);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 21, &v33);
            v17 = 0LL;
            if ( *((_QWORD *)this + 39) )
            {
              while ( !CTemplateDownloadTask::Contains(
                         *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v17),
                         (const WCHAR *)v14) )
              {
                if ( (unsigned __int64)++v17 >= *((_QWORD *)this + 39) )
                  goto LABEL_18;
              }
              Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
                (__int64 *)&v22,
                (__int64 *)(*((_QWORD *)this + 38) + 8 * v17));
              v15 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                (CTemplateDownloader *)((char *)this + 272),
                                                (const WCHAR *)v14,
                                                v16);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                FilePathForDownloadedTemplate = 0;
                v18 = *((_QWORD *)this + 39);
                if ( v18 != *((_QWORD *)this + 41)
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (char *)this + 304,
                                                        v18 + 1),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v19 = (CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
                  if ( v19 )
                  {
                    *v19 = v22;
                    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v19);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v33);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v22);
          }
        }
        v4 = v41;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v5 = dwMilliseconds;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v9 = v22;
    if ( v22 )
    {
LABEL_43:
      if ( WaitForSingleObject(*((HANDLE *)v9 + 8), v5) )
        FilePathForDownloadedTemplate = -2147483638;
      else
        FilePathForDownloadedTemplate = *((_DWORD *)v9 + 13);
    }
  }
  if ( v4 && *((_QWORD *)this + 5) )
  {
    GetSystemTimeAsFileTime(&v27);
    v20 = *((_QWORD *)this + 5);
    v41 = (const unsigned __int16 *)v27;
    (*(void (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int64, unsigned __int64))(*(_QWORD *)v20
                                                                                                  + 176LL))(
      v20,
      v4,
      v35,
      *(unsigned __int64 *)&v27 / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_BlockingTemplateDownloadExit,
      FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)FilePathForDownloadedTemplate;
}
