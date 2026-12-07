/*
 * XREFs of ?find_interface@?$implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5; // rax

  v2 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncAction> )
  {
    v2 = a2[1] - 0x7BADDFE5269D5B86LL;
  }
  if ( v2 )
  {
    v5 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
    if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
    {
      v5 = a2[1] - 0x46000000000000C0LL;
    }
    if ( v5 )
    {
      return 0LL;
    }
    v3 = a1 + 24;
  }
  else
  {
    v3 = a1 + 16;
  }
  return v3 & -(__int64)(a1 != 0);
}
