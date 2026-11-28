/*
 * XREFs of ??$QueueEventInvocation@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x1803ECB68
 * Callers:
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803EEB00 (-OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Z @ 0x1803ECD08 (--$QueueTask@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$TypedEventInvoker@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803ED0EC (--$TypedEventInvoker@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803F11E0 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_1803F11E0.c)
 *     _lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_ @ 0x1803F17FC (_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_--__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall STAThreadPool::QueueEventInvocation<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,IInspectable>(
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

  v10 = (LPSTREAM **)TypedEventInvoker<CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>(
                       v11,
                       a1);
  a5 = 0LL;
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>(
    v12,
    v10);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v13, (const struct AgileGitPtr *)&a5);
  v14 = 0LL;
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>(v5, v12);
  lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_(v12);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)&a5, v7);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10, v8);
  return v6;
}
