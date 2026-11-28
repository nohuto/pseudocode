/*
 * XREFs of Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___ @ 0x18030D1B8
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180311E4C (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___ @ 0x1800FF6F8 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_ @ 0x18030DAB4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback--_).c)
 */

__int64 *__fastcall Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___(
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
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_(
           v5,
           a2);
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___(&v7);
  result = a1;
  *a1 = v4;
  return result;
}
