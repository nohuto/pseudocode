/*
 * XREFs of ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180432880
 * Callers:
 *     SHELL32_CopyFilePlaceholderToNewFile @ 0x18028E1F0 (SHELL32_CopyFilePlaceholderToNewFile.c)
 *     ?Run@?$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180414860 (-Run@-$CTaskWrapper@V_lambda_2c389add28feefa914907aa1f9ef0b58_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803C1014 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_1803C1014.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803C1E20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803C2210 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C25D4 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C2724 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803C2B5C (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x1803C3270 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180431C34 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x18043339C (-NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEA.c)
 *     SetUsnSourceInfoOnStream @ 0x180581E6C (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        Windows::Internal::FilePlaceholderHelper *a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  const WCHAR *v9; // r14
  __int64 v10; // r12
  struct IQosRecorder *v11; // rdi
  signed int FilePlaceholderInformation; // r15d
  BOOL v13; // r13d
  struct FILE_PLACEHOLDER_INFORMATION *v14; // r8
  DWORD v15; // ebx
  void *v16; // rcx
  SIZE_T v17; // r8
  int v18; // eax
  struct IFilePlaceholderCallback *v19; // rdx
  void *v20; // rsi
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rax
  Windows::Internal::FilePlaceholderHelper *v23; // r14
  Windows::Internal::FilePlaceholderHelper *v26; // [rsp+48h] [rbp-79h] BYREF
  IStream *ppstm; // [rsp+50h] [rbp-71h] BYREF
  struct IQosRecorder *v28; // [rsp+58h] [rbp-69h] BYREF
  CNestableFilePlaceholderCallback *v29; // [rsp+60h] [rbp-61h] BYREF
  Windows::Internal::FilePlaceholderHelper *v30; // [rsp+68h] [rbp-59h] BYREF
  IStream *pstm; // [rsp+70h] [rbp-51h] BYREF
  void *pv; // [rsp+78h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-41h] BYREF
  _FILETIME v34; // [rsp+88h] [rbp-39h] BYREF
  struct IUnknown v35; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v36; // [rsp+A0h] [rbp-21h]

  v26 = a4;
  v9 = a2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  CreateQosRecorder(a1, (__int64)v9, 51004, (__int64 **)&v28);
  v11 = v28;
  if ( v28 )
    (*(void (__fastcall **)(struct IQosRecorder *, _QWORD))(*(_QWORD *)v28 + 40LL))(v28, a7);
  v29 = 0LL;
  FilePlaceholderInformation = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                                 &v29,
                                 (struct IUnknown **)&v26);
  if ( FilePlaceholderInformation >= 0 )
  {
    FilePlaceholderInformation = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)((char *)v29 + 8));
    if ( FilePlaceholderInformation >= 0 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
      v13 = 1;
      FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                                     a3,
                                     0LL,
                                     1,
                                     0,
                                     (__int64)v29,
                                     (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
                                     &pstm,
                                     (__int64)v11);
      RecordApiQosResult((__int64)v11, 0x20B606Au, FilePlaceholderInformation, 0LL, 0LL);
      if ( FilePlaceholderInformation >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
        FilePlaceholderInformation = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FilePlaceholderHelper **))(*(_QWORD *)a3 + 64LL))(
                                       a3,
                                       &v30);
        if ( FilePlaceholderInformation >= 0 )
        {
          FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::NamedPropertyStore_GetFilePlaceholderInformation(
                                         v30,
                                         &v35,
                                         v14);
          if ( FilePlaceholderInformation >= 0 )
          {
            v15 = 50;
            if ( a6 )
            {
              v13 = 0;
              if ( a6 == 1 )
                v15 = 4146;
            }
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
            FilePlaceholderInformation = SHCreateStreamOnFileEx(v9, v15, 0, v13, 0LL, &ppstm);
            if ( FilePlaceholderInformation >= 0 )
            {
              FilePlaceholderInformation = SetUsnSourceInfoOnStream(ppstm, a5);
              if ( FilePlaceholderInformation < 0 )
                goto LABEL_29;
              GetSystemTimeAsFileTime(&v34);
              v17 = v36;
              pv = 0LL;
              if ( v36 > 0x100000 )
                v17 = 0x100000LL;
              v18 = CTCoAllocPolicy::Alloc(v16, 1, v17, &pv);
              v20 = pv;
              FilePlaceholderInformation = v18;
              if ( v18 < 0 )
              {
LABEL_26:
                v22 = v36;
              }
              else
              {
                v21 = 0LL;
                while ( 1 )
                {
                  v22 = v36;
                  if ( v21 >= v36 )
                    break;
                  v23 = v26;
                  FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                                 v26,
                                                 v19);
                  if ( FilePlaceholderInformation >= 0 )
                  {
                    v10 = v36 - v21;
                    if ( v36 - v21 > 0x100000 )
                      v10 = 0x100000LL;
                    FilePlaceholderInformation = IStream_Read(pstm, v20, v10);
                    if ( FilePlaceholderInformation >= 0 )
                    {
                      FilePlaceholderInformation = IStream_Write(ppstm, v20, v10);
                      if ( FilePlaceholderInformation >= 0 )
                        (*(void (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, unsigned __int64, unsigned __int64))(*(_QWORD *)v23 + 32LL))(
                          v26,
                          v21,
                          v36);
                    }
                  }
                  v21 += v10;
                  if ( FilePlaceholderInformation < 0 )
                  {
                    v9 = a2;
                    goto LABEL_26;
                  }
                }
                v9 = a2;
              }
              RecordApiQosResult((__int64)v11, 0x20B6071u, FilePlaceholderInformation, &v34, v22);
              CoTaskMemFree(v20);
              if ( FilePlaceholderInformation < 0 )
              {
LABEL_29:
                if ( v13 )
                  DeleteFileW(v9);
              }
            }
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v30);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
    }
  }
  SetScenarioQosResult(v11, FilePlaceholderInformation, &SystemTimeAsFileTime);
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  return (unsigned int)FilePlaceholderInformation;
}
