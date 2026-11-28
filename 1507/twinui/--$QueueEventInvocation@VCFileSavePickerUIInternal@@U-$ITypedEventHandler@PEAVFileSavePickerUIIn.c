/*
 * XREFs of ??$QueueEventInvocation@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x1803ECC38
 * Callers:
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x1803EEBA0 (-OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803D6FA8 (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@.c)
 *     ??$QueueTask@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@Z @ 0x1803ECDD0 (--$QueueTask@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$TypedEventInvoker@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED134 (--$TypedEventInvoker@VCFileSavePickerUIInternal@@U-$ITypedEventHandler@PEAVFileSavePickerUIInter.c)
 *     _lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_ @ 0x1803F17FC (_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_--__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall STAThreadPool::QueueEventInvocation<CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,IInspectable>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  LPSTREAM **v10; // [rsp+28h] [rbp-48h]
  _BYTE v11[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h]

  v10 = (LPSTREAM **)TypedEventInvoker<CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
                       v11,
                       a1);
  a5 = 0LL;
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>(
    (__int64)v12,
    (__int64)v10);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v13, (const struct AgileGitPtr *)&a5);
  v14 = 0LL;
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_>(v5, v12);
  lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_(v12);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)&a5, v7);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10, v8);
  return v6;
}
