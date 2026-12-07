/*
 * XREFs of ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 * Callers:
 *     ?_OnXamlContentLoaded@SharedDesktopBackgroundVisualHost@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBURoutedEventArgs@Xaml@UI@45@@Z
 *     ?Hide@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?Pause@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?Play@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?Show@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1SyncState@SharedVisualHostProvider@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DefaultEvaluationState@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SwitchItemInclusion@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?StartActivity@SyncState@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@SyncState@SharedVisualHostProvider@@QEAAXIIPEAUHWND__@@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SharedDesktopBackgroundVisualHost::SyncState(__int64 a1, int a2, unsigned int a3)
{
  int v6; // r12d
  HWND v7; // rdi
  char v8; // r14
  int v9; // edx
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+50h] [rbp-B0h] BYREF

  v11 = a3;
  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"SyncState");
  v13[0] = (volatile signed __int32 *)&SharedVisualHostProvider::SyncState::`vftable';
  SharedVisualHostProvider::SyncState::StartActivity((SharedVisualHostProvider::SyncState *)v13);
  v10 = 0LL;
  wil::AcquireSRWLockExclusive(v12, (RTL_SRWLOCK *)(a1 + 192));
  v6 = *(_DWORD *)(a1 + 204);
  *(_DWORD *)(a1 + 204) = a2;
  v7 = *(HWND *)(a1 + 272);
  v8 = *(_BYTE *)(a1 + 208);
  winrt::Windows::Foundation::IUnknown::operator=(&v10, (__int64 *)(a1 + 304));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  switch ( a2 )
  {
    case 1:
      if ( !v7 )
      {
        break;
      }
      v9 = 8;
      goto LABEL_15;
    case 2:
      if ( !v7 )
      {
        break;
      }
      v9 = 0;
LABEL_15:
      ShowWindow(v7, v9);
      break;
    case 4:
      if ( v10 && v8 )
      {
        winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView>::DefaultEvaluationState(
          &v10,
          &v11);
      }
      break;
    case 8:
    case 16:
      if ( v10 )
      {
        winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel(&v10);
      }
      break;
  }
  SharedVisualHostProvider::SyncState::Stop((SharedVisualHostProvider::SyncState *)v13, v6, a2, (__int64)v7, a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  SharedVisualHostProvider::SyncState::~SyncState(v13);
}
