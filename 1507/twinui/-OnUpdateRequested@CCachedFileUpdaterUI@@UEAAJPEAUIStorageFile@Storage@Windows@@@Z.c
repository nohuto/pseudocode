/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F2220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801052F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x1803F087C (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F08D8 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@@STAThreadPool@@SAJV_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x1803F0A04 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf.c)
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803F0E10 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpd_ea_1803F0E10.c)
 *     _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F10E4 (_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_--_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803F11E0 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_1803F11E0.c)
 *     _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F17AC (_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_--__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F2004 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x18055BFE0 (-InternalAddRef@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int v3; // ebx
  CFileUpdateRequest *v4; // rdi
  volatile signed __int64 **updated; // rax
  volatile int *v6; // rdx
  volatile int *v7; // rbx
  volatile signed __int64 *v8; // rcx
  __int64 v9; // rax
  volatile int *v10; // rdx
  __int64 v12[2]; // [rsp+20h] [rbp-39h] BYREF
  LPSTREAM *v13[3]; // [rsp+30h] [rbp-29h] BYREF
  LPSTREAM *v14[3]; // [rsp+48h] [rbp-11h] BYREF
  CFileUpdateRequest *v15; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v16[72]; // [rsp+68h] [rbp+Fh] BYREF
  CFileUpdateRequest *v17; // [rsp+C0h] [rbp+67h] BYREF
  struct Windows::Storage::IStorageFile *v18; // [rsp+C8h] [rbp+6Fh] BYREF
  volatile signed __int64 *v19; // [rsp+D0h] [rbp+77h] BYREF
  struct Windows::Storage::Provider::IFileUpdateRequest *v20; // [rsp+D8h] [rbp+7Fh] BYREF

  v18 = a2;
  v12[1] = -2LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((volatile signed __int64 **)&v17);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         &v17,
         (_QWORD *)this + 5,
         (unsigned int *)this + 9,
         &v18);
  if ( v3 >= 0 )
  {
    v4 = v17;
    v20 = v17;
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(&v19, &v20);
    v7 = (volatile int *)*updated;
    v12[0] = (__int64)*updated;
    *updated = 0LL;
    v8 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        v8,
        v6);
    }
    if ( v7 )
    {
      TypedEventInvoker<CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>((__int64)v13);
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>(
        (__int64)v14,
        (__int64)v13);
      v15 = v4;
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef(&v15);
      v19 = (volatile signed __int64 *)v16;
      v9 = lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_(
             (__int64)v16,
             (__int64)v14);
      v3 = STAThreadPool::QueueEventInvocation<Windows::Storage::Provider::IFileUpdateRequestedEventArgs,_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_>(
             v9,
             v7);
      lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_(v14);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v13, v10);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((volatile signed __int64 **)&v17);
  return (unsigned int)v3;
}
