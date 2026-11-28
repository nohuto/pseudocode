/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___ @ 0x18031DBCC
 * Callers:
 *     _lambda_760615a86f7bbdefc07fe0e92a446f56_::operator() @ 0x18031F648 (_lambda_760615a86f7bbdefc07fe0e92a446f56_--operator().c)
 * Callees:
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___ @ 0x1800FF6F8 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___1_IInspectable___HSTRING_____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___1_IInspectable___HSTRING_____ @ 0x18031EBC4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_18031EBC4.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 *result; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___1_IInspectable___HSTRING_____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6885885eaa427a1552f9f056d1000c27___1_IInspectable___HSTRING_____(
           v5,
           a2);
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___(&v7);
  result = a1;
  *a1 = v4;
  return result;
}
