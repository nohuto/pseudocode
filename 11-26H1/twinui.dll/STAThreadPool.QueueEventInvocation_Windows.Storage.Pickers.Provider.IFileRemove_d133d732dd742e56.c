/*
 * XREFs of ??$QueueEventInvocation@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIFileRemovedEventArgs@2345@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@@@PEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJPEBG@Z
 * Callees:
 *     ??$QueueTask@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@Z
 *     ??1_lambda_bf3cb08b7efb8776891318e15e10cbef_@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *,CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>>>(
        __int64 a1,
        struct IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6[2]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+30h] [rbp-20h]
  __int64 v8[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0LL;
  if ( a2 )
  {
    v3 = CMarshaledInterface::Marshal(&v9, &GUID_13043da7_7fca_4c2b_9eca_6890f9f00185, a2, 2);
  }
  else
  {
    v3 = 0;
  }
  if ( v3 >= 0 )
  {
    v6[0] = *(_QWORD *)a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
    v6[1] = *(_QWORD *)(a1 + 8);
    v7 = *(_DWORD *)(a1 + 16);
    v8[0] = v9;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
    v8[1] = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_bf3cb08b7efb8776891318e15e10cbef_>(v4, (__int64)v6);
    _lambda_bf3cb08b7efb8776891318e15e10cbef_::~_lambda_bf3cb08b7efb8776891318e15e10cbef_((_lambda_bf3cb08b7efb8776891318e15e10cbef_ *)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  return (unsigned int)v3;
}
