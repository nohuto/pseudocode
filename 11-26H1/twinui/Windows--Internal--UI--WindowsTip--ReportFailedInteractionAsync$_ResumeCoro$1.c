/*
 * XREFs of Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x180336720
 * Callers:
 *     ?ReportFailedInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z @ 0x1803368B8 (-ReportFailedInteractionAsync@WindowsTip@UI@Internal@Windows@@YA-AUfire_and_forget@winrt@@Uhstri.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32@@experimental@std@@@experimental@std@@@Z @ 0x1801FD178 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32.c)
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_5_::_parameters_::__parameters_ @ 0x1801FEB80 (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync_--_5_--_parameters_--__paramete.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x1801FECF8 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsU.c)
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x180207564 (-await_resume@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1802075AC (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG0000@Z @ 0x18032E170 (-ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIAsyncAct.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  _WORD *v3; // rsi
  const WCHAR *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rax

  try
  {
    v3 = (_WORD *)(a1 + 8);
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
      case 5:
        goto LABEL_8;
      case 2:
        *v3 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void (*)(void *, void *))a1, a3);
        return;
      case 4:
        winrt::hstring::c_str((winrt::hstring *)(a1 + 96));
        winrt::hstring::c_str((winrt::hstring *)(a1 + 88));
        winrt::hstring::c_str((winrt::hstring *)(a1 + 80));
        v4 = winrt::hstring::c_str((winrt::hstring *)(a1 + 72));
        v8 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync(
               (__int64 *)(a1 + 16),
               (__int64)v4,
               v6,
               v7,
               v5,
               (__int64)L"failed");
        *(_QWORD *)(a1 + 24) = 0LL;
        *(_QWORD *)(a1 + 32) = v8;
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_BYTE *)(a1 + 48) = 1;
        *v3 = 6;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::hstring,winrt::hstring,winrt::hstring,winrt::hstring>::promise_type>(
               a1 + 24,
               a1) )
        {
          return;
        }
        goto LABEL_7;
      case 6:
LABEL_7:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(a1 + 24);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 24));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 16));
        goto LABEL_8;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 24));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 16));
LABEL_8:
        Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_5_::_parameters_::__parameters_(a1 + 72);
        if ( *(_WORD *)(a1 + 10) )
          operator delete((void *)a1, (const struct std::nothrow_t *)0x70);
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
