/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z
 * Callees:
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@012@AEAPEBG@Z
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CTemplateDownloader::DownloadTemplate(
        CTemplateDownloader *this,
        const unsigned __int16 *a2,
        __int64 a3,
        RTL_SRWLOCK *a4)
{
  RTL_SRWLOCK *v4; // r13
  struct CTemplateDownloadTask *v7; // rbx
  unsigned __int64 i; // rdi
  int FilePathForDownloadedTemplate; // esi
  __int64 v10; // rdx
  int v11; // edi
  const unsigned __int16 *v12; // r12
  unsigned __int16 **v13; // r8
  int v14; // eax
  char v15; // r13
  const unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r15
  _QWORD *v18; // rdi
  void *v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rcx
  LoggerHelpers *v22; // rcx
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int8 v25[8]; // [rsp+30h] [rbp-69h] BYREF
  struct CTemplateDownloadTask *v26; // [rsp+38h] [rbp-61h] BYREF
  RTL_SRWLOCK *v27; // [rsp+40h] [rbp-59h] BYREF
  RTL_SRWLOCK *v28; // [rsp+48h] [rbp-51h] BYREF
  RTL_SRWLOCK *v29; // [rsp+50h] [rbp-49h]
  DWORD dwMilliseconds; // [rsp+58h] [rbp-41h]
  struct CConnectedSearchTransport *v31; // [rsp+60h] [rbp-39h] BYREF
  struct IConnectedSearchLogger *v32; // [rsp+68h] [rbp-31h] BYREF
  RTL_SRWLOCK *v33; // [rsp+70h] [rbp-29h] BYREF
  PCWSTR pszMore; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-19h] BYREF
  __int64 v36; // [rsp+88h] [rbp-11h]
  __int64 v37; // [rsp+90h] [rbp-9h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+98h] [rbp-1h] BYREF

  v4 = a4;
  v29 = a4;
  dwMilliseconds = a3;
  pszMore = a2;
  v33 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadEnter,
      a3,
      1u,
      &v38);
  }
  v38.Ptr = LoggerHelpers::GetUnixTimestamp(this);
  v7 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v28, (RTL_SRWLOCK *)this + 21);
  for ( i = 0LL; i < *((_QWORD *)this + 39); ++i )
  {
    if ( CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * i), a2) )
    {
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
        (__int64 *)&v26,
        (_QWORD *)(*((_QWORD *)this + 38) + 8 * i));
      v7 = v26;
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
  if ( v7 )
  {
    goto LABEL_43;
  }
  v28 = 0LL;
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    (__int64 *)&v28,
                                    (__int64 *)&pszMore);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v32, (RTL_SRWLOCK *)this + 21);
    v27 = v28;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
    v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
            (_QWORD *)this + 42,
            v10,
            (__int64)&v27,
            (unsigned __int64 *)&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v32);
    if ( v11 == -2147319765 )
    {
      pszPath = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v12 = pszMore;
      v36 = -1LL;
      v37 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        pszMore,
                                        (unsigned __int16 *)&pszPath,
                                        v13);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v32 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        v25[0] = 1;
        LODWORD(v27) = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v31 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                &v26,
                &v31,
                (int *)&v27,
                v25,
                (const unsigned __int16 **)&v33,
                &v32);
        v7 = v26;
        FilePathForDownloadedTemplate = v14;
        if ( v14 >= 0 )
        {
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v26, v12);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            wil::AcquireSRWLockExclusive(&v33, (RTL_SRWLOCK *)this + 21);
            v17 = 0LL;
            v18 = (_QWORD *)((char *)this + 304);
            while ( v17 < *((_QWORD *)this + 39) )
            {
              v18 = (_QWORD *)((char *)this + 304);
              if ( CTemplateDownloadTask::Contains(*(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v17), v12) )
              {
                Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
                  (__int64 *)&v26,
                  (_QWORD *)(*v18 + 8 * v17));
                v7 = v26;
                v15 = 1;
                goto LABEL_25;
              }
              ++v17;
            }
            FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                              (CTemplateDownloader *)((char *)this + 272),
                                              v12,
                                              v16);
            if ( FilePathForDownloadedTemplate >= 0 )
            {
              v20 = v18[1];
              FilePathForDownloadedTemplate = 0;
              if ( v20 != v18[3]
                || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                      (__int64)v18,
                                                      v20 + 1,
                                                      v19),
                    FilePathForDownloadedTemplate >= 0) )
              {
                v21 = (__int64 *)(*v18 + 8 * v18[1]++);
                if ( v21 )
                {
                  *v21 = (__int64)v7;
                  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
                }
              }
            }
LABEL_25:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v33);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
            {
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v7);
            }
          }
          v4 = v29;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    if ( v7 )
    {
LABEL_43:
      if ( WaitForSingleObject(*((HANDLE *)v7 + 8), dwMilliseconds) )
      {
        FilePathForDownloadedTemplate = -2147483638;
      }
      else
      {
        FilePathForDownloadedTemplate = *((_DWORD *)v7 + 13);
      }
    }
  }
  if ( v4 && *((_QWORD *)this + 5) )
  {
    UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v22);
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK *, ULONGLONG, unsigned __int64))(**((_QWORD **)this + 5) + 176LL))(
      *((_QWORD *)this + 5),
      v4,
      v38.Ptr,
      UnixTimestamp);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadExit,
      (unsigned int)FilePathForDownloadedTemplate);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  return (unsigned int)FilePathForDownloadedTemplate;
}
