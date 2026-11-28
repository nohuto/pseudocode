/*
 * XREFs of winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously$_ResumeCoro$1 @ 0x18032F860
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0a490308ad7a3a433ffd6121bfbe4165_@@CA@PEAX@Z @ 0x1803218C0 (-_lambda_invoker_cdecl_@_lambda_0a490308ad7a3a433ffd6121bfbe4165_@@CA@PEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1802075AC (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180325F5C (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@W4HttpStatusCode@Http@Web@Win.c)
 */

void __fastcall winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  _WORD *v3; // rdi
  _WORD *v4; // rbx

  try
  {
    v3 = (_WORD *)a1;
    v4 = (_WORD *)(a1 + 8);
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
      case 5:
        goto LABEL_4;
      case 2:
        *v4 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void (*)(void *, void *))a1, a3);
        break;
      case 4:
        try
        {
          winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>>::Cancel((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 24));
        }
        catch ( winrt::hresult_error )
        {
          v3 = (_WORD *)a1;
          v4 = (_WORD *)(a1 + 8);
        }
LABEL_4:
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v4 + 8));
        if ( v3[5] )
          operator delete(v3, (const struct std::nothrow_t *)0x20);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
