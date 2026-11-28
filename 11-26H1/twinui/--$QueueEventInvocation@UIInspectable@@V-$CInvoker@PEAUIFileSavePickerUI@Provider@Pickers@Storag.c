/*
 * XREFs of ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x1802A3D14
 * Callers:
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x1802A5650 (-OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1_lambda_bf3cb08b7efb8776891318e15e10cbef_@@QEAA@XZ @ 0x180289EEC (--1_lambda_bf3cb08b7efb8776891318e15e10cbef_@@QEAA@XZ.c)
 *     ??$QueueTask@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_53715bea0934c8e4224e6c7e9c855490_@@@Z @ 0x1802A3F84 (--$QueueTask@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-20h]
  __int64 v9[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF
  va_list va; // [rsp+78h] [rbp+28h]
  va_list va1; // [rsp+80h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v7[0] = *(_QWORD *)a1;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
  v7[1] = *(_QWORD *)(a1 + 8);
  v8 = *(_DWORD *)(a1 + 16);
  v9[0] = v10;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
  v9[1] = 0LL;
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_53715bea0934c8e4224e6c7e9c855490_>(v4, v7);
  _lambda_bf3cb08b7efb8776891318e15e10cbef_::~_lambda_bf3cb08b7efb8776891318e15e10cbef_((_lambda_bf3cb08b7efb8776891318e15e10cbef_ *)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  return v5;
}
