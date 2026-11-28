/*
 * XREFs of ??$MakeAndInitialize@V?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@4@PEAVCUpdateFilesAsyncVectorViewResult@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@$$QEAPEAVCUpdateFilesAsyncVectorViewResult@@$$QEAPEAUIUnknown@@@Z @ 0x1803FB090
 * Callers:
 *     ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@VCUpdateFilesAsyncVectorViewResult@@@23@@Z @ 0x180403420 (-AttachCallbackAndStart@-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesRes.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x1803FDF40 (--0-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Stora.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult *,IUnknown *>(
        _QWORD *a1,
        __int64 *a2,
        CHostExperienceManager **a3)
{
  __int64 updated; // rsi
  void *v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // ebp
  void *v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  updated = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  if ( v7 )
  {
    updated = Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>(v7);
    v12 = updated;
    v11 = 0LL;
    v8 = *a2;
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)(updated + 48), *a3);
    *(_QWORD *)(updated + 56) = v8;
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))(updated + 16))(
           updated + 16,
           &GUID_e1d250f2_a677_5437_a35d_3b3d910c29f8,
           a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( updated )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(updated + 16) + 16LL))(updated + 16);
  }
  return v9;
}
