/*
 * XREFs of FallbackFlyoutView::Show$_ResumeCoro$1
 * Callers:
 *     ?Show@FallbackFlyoutView@@UEAA?AUIAsyncAction@Foundation@Windows@winrt@@AEBURect@345@AEBW4TaskbarLocation@Shell@UI@WindowsUdk@5@_JAEBVCorrelationVector@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@34@AEBUIInspectable@234@W4DragDropSimulatorDropPoint@78934@_N@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?EnsureExperienceManager@FallbackFlyoutView@@AEAA?AV?$com_ptr_t@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FallbackFlyoutView::Show__ResumeCoro_1(__int64 a1)
{
  __m128i *v1; // rdi
  _WORD *v2; // rsi
  __m128i v3; // xmm6
  PVOID Ptr; // rcx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _WORD *v12; // [rsp+68h] [rbp+10h]

  v1 = (__m128i *)a1;
  v2 = (_WORD *)(a1 + 8);
  v12 = (_WORD *)(a1 + 8);
  LOWORD(v8) = *(_WORD *)(a1 + 8);
  switch ( (__int16)v8 )
  {
    case -1:
    case 1:
    case 3:
      goto LABEL_8;
    case 2:
      try
      {
        v3 = _mm_loadu_si128((const __m128i *)*(_QWORD *)(a1 + 64));
        Ptr = FallbackFlyoutView::EnsureExperienceManager(*(_QWORD *)(a1 + 56), (RTL_SRWLOCK *)(a1 + 16))->Ptr;
        v1[2] = v3;
        v5 = (*(__int64 (__fastcall **)(PVOID, __m128i *, _QWORD))(*(_QWORD *)Ptr + 48LL))(Ptr, v1 + 2, 0LL);
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            58LL,
            (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\fallbackflyoutview.cpp",
            (const char *)(unsigned int)v5,
            v8);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1[1].m128i_i64);
        v6 = SHRegSetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Communications",
               L"FallbackShown",
               1);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            59LL,
            (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\fallbackflyoutview.cpp",
            (const char *)(unsigned int)v6);
        }
      }
      catch ( ... )
      {
        *(_WORD *)(a1 + 8) = -1;
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,FallbackFlyoutView *,HWND__ *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::unhandled_exception(a1 - 112);
        v1 = (__m128i *)a1;
        v2 = v12;
      }
      v1[1].m128i_i64[1] = (__int64)v1[-7].m128i_i64;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *,winrt::Windows::Foundation::IInspectable const &,enum winrt::Windows::Internal::Shell::DragDropSimulator::DragDropSimulatorDropPoint,bool>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              &v1[1].m128i_i64[1],
              v7) )
      {
LABEL_8:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64)v1[-7].m128i_i64);
        if ( v1->m128i_i16[5] )
        {
          operator delete(&v1[-7], (const struct std::nothrow_t *)0xD0);
        }
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
