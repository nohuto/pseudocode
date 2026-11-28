/*
 * XREFs of ?GetIids@?$produce_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHPEAIPEAPEAUguid@3@@Z @ 0x180494D40
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     WINRT_IMPL_CoTaskMemAlloc @ 0x1802ABE21 (WINRT_IMPL_CoTaskMemAlloc.c)
 */

__int64 __fastcall winrt::impl::produce_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncInfo,void>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  void *v4; // rax

  *a2 = 2;
  v4 = WINRT_IMPL_CoTaskMemAlloc(0x20uLL);
  *a3 = v4;
  if ( !v4 )
    return 2147942414LL;
  memmove_0(
    v4,
    &winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Foundation::IAsyncInfo>>::value,
    0x20uLL);
  return 0LL;
}
