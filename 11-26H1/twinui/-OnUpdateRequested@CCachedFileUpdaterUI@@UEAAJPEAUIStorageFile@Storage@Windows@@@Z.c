/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A89A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011C860 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x18024B7EC (-InternalAddRef@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x18029ED24 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x1802A6E90 (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A6F64 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x1802A7040 (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x1802A748C (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802A74C8 (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventAr.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_ @ 0x1802A7928 (_lambda_8110452b0d5941f3741c80da821a7483_--__lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802A877C (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int v3; // ebx
  __int64 *updated; // rax
  struct IUnknown *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10[3]; // [rsp+38h] [rbp-48h] BYREF
  CFileUpdateRequest *v11; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v12[40]; // [rsp+58h] [rbp-28h] BYREF
  CFileUpdateRequest *v13; // [rsp+A0h] [rbp+20h] BYREF
  struct Windows::Storage::IStorageFile *v14; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+30h] BYREF
  CFileUpdateRequest *v16; // [rsp+B8h] [rbp+38h] BYREF

  v14 = a2;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((__int64 *)&v13);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         &v13,
         (__int64 *)this + 5,
         (unsigned int *)this + 9,
         (__int64 *)&v14);
  if ( v3 >= 0 )
  {
    v16 = v13;
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(&v15, (__int64 *)&v16);
    v5 = (struct IUnknown *)*updated;
    v16 = (CFileUpdateRequest *)*updated;
    *updated = 0LL;
    v6 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(v6);
    }
    if ( v5 )
    {
      CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        (__int64)v9,
        (__int64)this - 16);
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (__int64)v10,
        (__int64)v9);
      v11 = v13;
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)&v11);
      v7 = lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
             (__int64)v12,
             (__int64)v10);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
             v7,
             v5);
      lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v3;
}
