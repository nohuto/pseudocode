/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     memmove_0
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(RTL_SRWLOCK **a1)
{
  CTemplateDownloadTask *v1; // rbx
  unsigned __int64 v2; // r14
  IStreamVtbl *lpVtbl; // r15
  int v5; // r12d
  struct CTemplateDownloader *v6; // r9
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned __int64 i; // rbx
  RTL_SRWLOCK *v10; // rax
  char *j; // rbx
  struct CSimpleCaseInsensitiveOrdinalStringArray *v12; // rsi
  unsigned __int64 k; // rbx
  __int64 *v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  RTL_SRWLOCK *v17; // rcx
  HANDLE CurrentThread; // rax
  BOOL v19; // r12d
  unsigned __int64 m; // rbx
  const WCHAR *v21; // rcx
  unsigned __int16 **v22; // r8
  struct CSimpleCaseInsensitiveOrdinalStringArray *v23; // rdx
  unsigned __int8 v24; // r8
  HANDLE v25; // rax
  TemplateDownloadHelpers *v26; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+28h] [rbp-48h]
  __int64 v28; // [rsp+30h] [rbp-40h]
  bool v29[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h]
  __int64 v31; // [rsp+48h] [rbp-28h]
  struct IStream v32; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-18h]
  __int64 v34; // [rsp+60h] [rbp-10h]
  __int64 v35; // [rsp+68h] [rbp-8h]
  struct IStream *v36; // [rsp+A0h] [rbp+30h] BYREF
  RTL_SRWLOCK *v37; // [rsp+A8h] [rbp+38h] BYREF

  v1 = (CTemplateDownloadTask *)a1[1];
  v2 = 0LL;
  v33 = 0LL;
  lpVtbl = 0LL;
  v34 = 0LL;
  v32.lpVtbl = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v5 = CTemplateDownloadTask::PerformDownload(v1, &v36);
  if ( v5 >= 0 )
  {
    v6 = (struct CTemplateDownloader *)a1[1];
    LOBYTE(v6) = *((_BYTE *)v6 + 48);
    v7 = TemplateDownloadHelpers::ParseResponseAndSaveFiles(
           v36,
           &v32,
           (struct CSimpleCaseInsensitiveOrdinalStringArray *)*a1,
           v6);
    v2 = v33;
    v5 = v7;
    lpVtbl = v32.lpVtbl;
  }
  wil::AcquireSRWLockExclusive(&v37, *a1 + 21);
  for ( i = 0LL; i < v2; ++i )
  {
    TemplateDownloadHelpers::AddTemplateToArray(
      (TemplateDownloadHelpers *)&(*a1)[22],
      *((const WCHAR **)&lpVtbl->QueryInterface + i),
      v8);
  }
  v10 = a1[1];
  for ( j = 0LL; j < v10[3].Ptr; ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (TemplateDownloadHelpers *)&(*a1)[34],
      *((const WCHAR **)v10[2].Ptr + (_QWORD)j),
      v8);
    v10 = a1[1];
  }
  v12 = (struct CSimpleCaseInsensitiveOrdinalStringArray *)*a1;
  for ( k = 0LL; k < *((_QWORD *)v12 + 39); ++k )
  {
    v14 = (__int64 *)(*((_QWORD *)v12 + 38) + 8 * k);
    if ( LODWORD(v10[7].Ptr) == *(_DWORD *)(*v14 + 56) )
    {
      if ( k < *((_QWORD *)v12 + 39) )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
        v15 = *((_QWORD *)v12 + 39);
        if ( k != v15 - 1 )
        {
          memmove_0(
            (void *)(*((_QWORD *)v12 + 38) + 8 * k),
            (const void *)(*((_QWORD *)v12 + 38) + 8 * k + 8),
            8 * (v15 - k) - 8);
        }
        --*((_QWORD *)v12 + 39);
      }
      break;
    }
  }
  v16 = (char *)(*a1)[23].Ptr - (char *)(*a1)[2].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
  v17 = a1[1];
  HIDWORD(v17[6].Ptr) = v5;
  SetEvent(v17[8].Ptr);
  CurrentThread = GetCurrentThread();
  v19 = SetThreadPriority(CurrentThread, 0x10000);
  if ( LOBYTE((*a1)[19].Ptr) )
  {
    for ( m = 0LL; m < v2; ++m )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v21 = (const WCHAR *)*((_QWORD *)&lpVtbl->QueryInterface + m);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v21, (unsigned __int16 *)&v26, v22) >= 0 )
      {
        *(_QWORD *)v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        v23 = (struct CSimpleCaseInsensitiveOrdinalStringArray *)*a1;
        v30 = -1LL;
        v31 = -1LL;
        v24 = *((_BYTE *)v23 + 153);
        LOBYTE(v23) = *((_BYTE *)v23 + 152);
        TemplateDownloadHelpers::LoadXamlFromDll((wchar_t *)v26, (const unsigned __int16 *)v23, v24, (char *)v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
  }
  if ( v16 >= 0x400 )
  {
    CTemplateDownloader::_CleanupDownloadedTemplates(*a1);
  }
  if ( v19 )
  {
    v25 = GetCurrentThread();
    SetThreadPriority(v25, 0x20000);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v32);
}
