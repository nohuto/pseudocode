/*
 * XREFs of SnapFlyoutHost::ShowSnapBarAsync$_ResumeCoro$1
 * Callers:
 *     ?ShowSnapBarAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@W4InputDeviceKind@Shell@UI@WindowsUdk@3@PEAUHWND__@@@Z
 * Callees:
 *     ??$SnapBar_ShowAsync@_KAEAW4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@SnapFlyoutTelemetry@@SAX$$QEA_KAEAW4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?get_strong@?$implements@VSnapFlyoutHost@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$com_ptr@VSnapFlyoutHost@@@2@XZ
 *     ?InternalShowBar@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SnapFlyoutHost::ShowSnapBarAsync__ResumeCoro_1(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  void *v6; // r8
  HMONITOR v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_8;
      case 2:
        *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 72);
        SnapFlyoutTelemetry::SnapBar_ShowAsync<unsigned __int64,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind &>(
          (__int64 *)(a1 + 16),
          (_DWORD *)(a1 + 64));
        v4 = *(_DWORD *)(a1 + 64);
        if ( v4 == 3 || !v4 )
        {
          goto LABEL_8;
        }
        winrt::implements<SnapFlyoutHost,winrt::Windows::Foundation::IInspectable>::get_strong(
          *(_QWORD *)(a1 + 56),
          (__int64 *)(a1 + 24),
          v3);
        *(_BYTE *)(a1 + 32) = 0;
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v5, (void (*)(void *, void *))a1, v6);
        break;
      case 4:
        v7 = MonitorFromWindow(*(HWND *)(a1 + 72), 2u);
        SnapFlyoutHost::InternalShowBar(
          *(_QWORD *)(a1 + 56),
          *(volatile signed __int32 **)(a1 + 72),
          *(_DWORD *)(a1 + 64),
          (__int64)v7);
        winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
          (_QWORD **)(a1 + 24),
          v8,
          v9);
        goto LABEL_8;
      case 5:
        winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
          (_QWORD **)(a1 + 24),
          (__int64)&_ImageBase,
          a3);
LABEL_8:
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0x50);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
