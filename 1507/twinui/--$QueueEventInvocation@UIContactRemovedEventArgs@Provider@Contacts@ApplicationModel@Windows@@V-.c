/*
 * XREFs of ??$QueueEventInvocation@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@V?$CInvoker@PEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAUIContactRemovedEventArgs@2345@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAUIContactRemovedEventArgs@2345@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@@@PEAUIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803D6620
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@UEAAJPEBG@Z @ 0x1803DD930 (-OnItemDeselected@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_de08121178b6c442cae8e00a6b3d413a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_de08121178b6c442cae8e00a6b3d413a_@@@Z @ 0x1803D681C (--$QueueTask@V_lambda_de08121178b6c442cae8e00a6b3d413a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803D6FA8 (--0-$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@.c)
 *     _lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_ @ 0x1803F17FC (_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_--__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,CInvoker<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs *,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>>>(
        LPSTREAM **a1,
        volatile int *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  volatile int *v5; // rdx
  _BYTE v7[24]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]
  LPSTREAM *v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal(
           (__int64 *)&v10,
           (__int64)&GUID_6f354338_3302_4d13_ad8d_adcc0ff9e47c,
           (__int64)a2,
           2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>(
      v7,
      a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v8, (const struct AgileGitPtr *)&v10);
    v9 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_de08121178b6c442cae8e00a6b3d413a_>(v4, v7);
    lambda_7dcf2d46e1cb51aa081cb0346540ca4a_::__lambda_7dcf2d46e1cb51aa081cb0346540ca4a_(v7);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v10, a2);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(a1, v5);
  return (unsigned int)v3;
}
