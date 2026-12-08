/*
 * XREFs of CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 * Callers:
 *     ?DismissRequested@CJumpViewExperienceManager@@AEAA?AUfire_and_forget@winrt@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall CJumpViewExperienceManager::DismissRequested__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // r8
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  int v4; // eax
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    LOWORD(v6) = *(_WORD *)(a1 + 8);
    switch ( (__int16)v6 )
    {
      case -1:
      case 3:
        goto LABEL_19;
      case 2:
        *(_QWORD *)(a1 + 16) = 0LL;
        v1 = *(_QWORD *)(a1 + 56);
        if ( !v1 )
        {
          goto LABEL_10;
        }
        *(_QWORD *)(a1 + 16) = v1;
        v2 = *(_QWORD *)(v1 + 56);
        break;
      case 4:
        goto LABEL_15;
      case 5:
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<CJumpViewExperienceManager>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
        goto LABEL_19;
      default:
        __debugbreak();
        return;
    }
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 56), v2 + 1, v2);
        if ( v3 != v2 )
        {
          continue;
        }
      }
      goto LABEL_10;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(2 * v2 + 16),
      (volatile int *)&_ImageBase);
LABEL_10:
    *(_QWORD *)(a1 + 24) = v1 + 920;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 8) = 4;
    if ( !winrt::impl::apartment_awaiter::await_suspend((__int64 **)(a1 + 24), (void (*)(void *, void *))a1) )
    {
LABEL_15:
      winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(a1 + 24));
      v4 = CJumpViewExperienceManager::DismissImpl(*(CJumpViewExperienceManager **)(a1 + 56), 1);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          289LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)v4,
          v6);
      }
      LOBYTE(v5) = 1;
      winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
        (struct IUnknown *)(a1 + 64),
        v5);
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<CJumpViewExperienceManager>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
LABEL_19:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 64));
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)a1, (const struct std::nothrow_t *)0x50);
      }
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
