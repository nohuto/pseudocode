/*
 * XREFs of ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x1801FF4F4
 * Callers:
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801FEBDC (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@$00.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801FF03C (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@win.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801FF0DC (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Crede.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801FF17C (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@UImageProperties@FileProperties@.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1801FF35C (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@U-$IMap@Uhstring@winrt@@UIInspec.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z @ 0x1801FF430 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDr.c)
 * Callees:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x180492FD0 (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x180497F90 (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 */

winrt::impl::resume_apartment_context *__fastcall winrt::impl::resume_apartment_context::resume_apartment_context(
        winrt::impl::resume_apartment_context *this)
{
  int v2; // edx
  winrt::impl::resume_apartment_context *result; // rax
  winrt::impl::resume_apartment_context *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z();
  v2 = *(_DWORD *)winrt::impl::get_apartment_type(&v4);
  result = this;
  *((_DWORD *)this + 2) = v2;
  return result;
}
