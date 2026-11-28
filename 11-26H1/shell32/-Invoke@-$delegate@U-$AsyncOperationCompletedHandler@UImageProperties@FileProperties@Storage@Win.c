/*
 * XREFs of ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x180495110
 * Callers:
 *     <none>
 * Callees:
 *     ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x1804942B0 (-Complete@-$disconnect_aware_handler@$00U-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@.c)
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Storage::FileProperties::ImageProperties>,winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>,1>>>::Invoke(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v3 + 16) = a3;
  v4 = a1 + 16;
  try
  {
    winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>::Complete(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(v6);
  }
  return result;
}
