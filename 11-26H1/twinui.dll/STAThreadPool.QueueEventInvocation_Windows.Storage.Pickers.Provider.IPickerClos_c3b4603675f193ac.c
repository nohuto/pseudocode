/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_
 *     _lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
        __int64 *a1,
        struct IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( a2 )
  {
    v3 = CMarshaledInterface::Marshal(&v8, &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd, a2, 2);
  }
  else
  {
    v3 = 0;
  }
  if ( v3 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_((__int64)v6, (__int64)a1);
    v7[0] = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    v7[1] = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___(v4, (__int64)v6);
    lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_(a1);
  return (unsigned int)v3;
}
