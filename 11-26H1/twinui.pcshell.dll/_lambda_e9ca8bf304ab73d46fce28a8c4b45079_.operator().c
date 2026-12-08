/*
 * XREFs of _lambda_e9ca8bf304ab73d46fce28a8c4b45079_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_e9ca8bf304ab73d46fce28a8c4b45079__long___cdecl(void)_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$_Func_class@XUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEBAXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e9ca8bf304ab73d46fce28a8c4b45079_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  struct IUnknown v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v8, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 128LL));
      v7.lpVtbl = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(*(_QWORD *)a1 + 144LL), &v7);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v8);
    }
    *(_BYTE *)(*(_QWORD *)a1 + 312LL) = 1;
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL);
    v3 = *(_QWORD *)(v2 + 160);
    *(_QWORD *)&v8 = *(_QWORD *)(v2 + 152);
    *((_QWORD *)&v8 + 1) = v3;
    winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(
      *(_QWORD *)a1,
      v9,
      &v8);
    if ( v9[0] && (v4 = *(_QWORD *)(a1 + 16), *(_QWORD *)(v4 + 56)) )
    {
      v7.lpVtbl = (IUnknownVtbl *)v9[0];
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v7);
      std::_Func_class<void,winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::operator()(
        v4,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
    }
    else
    {
      **(_DWORD **)(a1 + 24) = -2147023728;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAF2,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v5);
  }
  return result;
}
