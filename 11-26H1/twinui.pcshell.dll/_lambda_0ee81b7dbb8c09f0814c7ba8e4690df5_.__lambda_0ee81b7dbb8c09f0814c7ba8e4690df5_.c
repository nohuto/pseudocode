/*
 * XREFs of _lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_::__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_
 * Callers:
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 *     wil::details::lambda_call__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5___::_lambda_call__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

__int64 __fastcall lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_::__lambda_0ee81b7dbb8c09f0814c7ba8e4690df5_(__int64 a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 32));
  return std::wstring::_Tidy_deallocate(a1);
}
