/*
 * XREFs of ??$InvokeAll@PEAVCortanaSharedExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCortanaSharedExperienceManager@@$$T@Z
 * Callers:
 *     ?_OnViewChangedHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?_OnViewChangedHandler@SearchAppExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?OnAppRequestedDismiss@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppRequestedDismiss@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppRequestedTransition@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppRequestedTransition@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppTransitionCompleted@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnAppTransitionCompleted@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnDeviceLocked@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnDeviceLocked@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnDeviceUnlocked@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnDeviceUnlocked@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnHidden@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnHidden@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnSetForegroundFailed@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnSetForegroundFailed@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnStartAndCortanaDismissRequested@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnStartAndCortanaDismissRequested@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnSuggestionsHidden@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnSuggestionsHidden@SearchAppExperienceManagerNotification@@UEAAXXZ
 *     ?OnSuggestionsShown@CortanaExperienceManagerNotification@@UEAAXXZ
 *     ?OnSuggestionsShown@SearchAppExperienceManagerNotification@@UEAAXXZ
 * Callees:
 *     ??$InvokeDelegates@V_lambda_2d9dd9401935337ec59e5f3b42564c5b_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_2d9dd9401935337ec59e5f3b42564c5b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CortanaSharedExperienceManager *,std::nullptr_t>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF
  volatile signed __int32 *v9; // [rsp+70h] [rbp+30h] BYREF

  v8 = a2;
  v5 = 0LL;
  v3 = 0;
  v9 = 0LL;
  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)(a1 + 8));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v9, (volatile signed __int32 **)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( v9 )
  {
    v6[0] = &v8;
    v6[1] = &v5;
    v3 = Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_2d9dd9401935337ec59e5f3b42564c5b_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>(
           v6,
           (__int64)v9,
           (RTL_SRWLOCK *)a1);
  }
  if ( v9 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
  }
  return v3;
}
