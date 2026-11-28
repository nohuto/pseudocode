/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::Invoke @ 0x18030EEA0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_ff2b7efcee3dc2169785951713126157___ @ 0x18030D404 (CSafeElementProxy--InvokeAsync__lambda_ff2b7efcee3dc2169785951713126157___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::Invoke(
        __int64 a1,
        int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = a2;
  CSafeElementProxy::InvokeAsync__lambda_ff2b7efcee3dc2169785951713126157___(v2, &v4);
  return 0LL;
}
