/*
 * XREFs of ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x1801FEB40
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32@@experimental@std@@@experimental@std@@@Z @ 0x1801FD178 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x180322980 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180330660 (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@UIrisCreativeResults@Iris@Servic.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180330708 (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@Windo.c)
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18033078C (-register_completed_callback@-$await_adapter@U-$IAsyncOperation@W4HttpStatusCode@Http@Web@Window.c)
 * Callees:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x1801FD97C (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x1802078D0 (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 */

LPVOID *__fastcall winrt::impl::resume_apartment_context::resume_apartment_context(LPVOID *this)
{
  int v2; // edx
  LPVOID *result; // rax
  LPVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(this);
  v2 = *(_DWORD *)winrt::impl::get_apartment_type(&v4);
  result = this;
  *((_DWORD *)this + 2) = v2;
  return result;
}
