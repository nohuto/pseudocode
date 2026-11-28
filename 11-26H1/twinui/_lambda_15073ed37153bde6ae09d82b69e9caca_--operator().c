/*
 * XREFs of _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180188DA4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___::Run @ 0x18018B800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180178C78 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180189418 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18018A650 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18018AD04 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18018B220 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18018B41C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18018B728 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18018BF80 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

void __fastcall lambda_15073ed37153bde6ae09d82b69e9caca_::operator()(RTL_SRWLOCK **a1)
{
  CTemplateDownloadTask *v1; // rbx
  unsigned __int64 v2; // r14
  IStream_vtbl *v4; // r15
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
  char v24; // r8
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
  v4 = 0LL;
  v34 = 0LL;
  v32.__vftable = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v5 = CTemplateDownloadTask::PerformDownload(v1, &v36);
  if ( v5 >= 0 )
  {
    v6 = (struct CTemplateDownloader *)a1[1];
    LOBYTE(v6) = *((_BYTE *)v6 + 48);
    v7 = TemplateDownloadHelpers::ParseResponseAndSaveFiles(
           (TemplateDownloadHelpers *)v36,
           &v32,
           (struct CSimpleCaseInsensitiveOrdinalStringArray *)*a1,
           v6,
           (bool)v26);
    v2 = v33;
    v5 = v7;
    v4 = v32.__vftable;
  }
  wil::AcquireSRWLockExclusive(&v37, *a1 + 21);
  for ( i = 0LL; i < v2; ++i )
    TemplateDownloadHelpers::AddTemplateToArray(
      (TemplateDownloadHelpers *)&(*a1)[22],
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)&v4->QueryInterface + i),
      v8);
  v10 = a1[1];
  for ( j = 0LL; j < v10[3].Ptr; ++j )
  {
    TemplateDownloadHelpers::RemoveTemplateFromArray(
      (TemplateDownloadHelpers *)&(*a1)[34],
      *((struct CSimpleCaseInsensitiveOrdinalStringArray **)v10[2].Ptr + (_QWORD)j),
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
          memmove_0(
            (void *)(*((_QWORD *)v12 + 38) + 8 * k),
            (const void *)(*((_QWORD *)v12 + 38) + 8 * k + 8),
            8 * (v15 - k) - 8);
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
      v21 = (const WCHAR *)*((_QWORD *)&v4->QueryInterface + m);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(v21, (const unsigned __int16 *)&v26, v22) >= 0 )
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
        TemplateDownloadHelpers::LoadXamlFromDll(
          v26,
          (const unsigned __int16 *)v23,
          v24,
          (bool)v29,
          (unsigned __int16 **)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
  }
  if ( v16 >= 0x400 )
    CTemplateDownloader::_CleanupDownloadedTemplates((CTemplateDownloader *)*a1);
  if ( v19 )
  {
    v25 = GetCurrentThread();
    SetThreadPriority(v25, 0x20000);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v32);
}
