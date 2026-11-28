/*
 * XREFs of ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x1804942B0
 * Callers:
 *     ??1?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x1801FF3FC (--1-$disconnect_aware_handler@$00U-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x180495110 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UImageProperties@FileProperties@Storage@Win.c)
 * Callees:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1804981D0 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>::Complete(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 (__fastcall **v4)(_QWORD); // rbx

  v2 = *(_QWORD *)(a1 + 16);
  result = *(unsigned __int8 *)(v2 + 24);
  *(_BYTE *)(v2 + 24) = 0;
  if ( (_BYTE)result )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    v4 = *(__int64 (__fastcall ***)(_QWORD))(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    result = winrt::impl::resume_apartment(a1, v4, *(_QWORD *)(a1 + 16) + 20LL);
    if ( !(_BYTE)result )
      return (*v4)(v4);
  }
  return result;
}
