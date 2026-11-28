/*
 * XREFs of ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18
 * Callers:
 *     ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x1800B90CC (-Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z.c)
 *     ?RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ @ 0x1800BFBD8 (-RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BFD4C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800BFE80 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x1800C1064 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1800C6C90 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x1800FB6E0 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1800FB89C (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800FB9C0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180105F38 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??_GDesktopNotificationFilter@@UEAAPEAXI@Z @ 0x180137230 (--_GDesktopNotificationFilter@@UEAAPEAXI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801BDD58 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??1CStartExperienceManager@@MEAA@XZ @ 0x1802523F8 (--1CStartExperienceManager@@MEAA@XZ.c)
 *     ??1TDLCrashDetector@@QEAA@XZ @ 0x180262BE4 (--1TDLCrashDetector@@QEAA@XZ.c)
 * Callees:
 *     ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x1800FBA90 (--_G-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z.c)
 *     ??_G?$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z @ 0x1800FBAE0 (--_G-$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z.c)
 *     ??_E?$wnf_subscription_state@H@details@wil@@UEAAPEAXI@Z @ 0x1800FBB60 (--_E-$wnf_subscription_state@H@details@wil@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::details::delete_wnf_subscription_state(
        __int64 (__fastcall ***this)(wil::details::wnf_subscription_state_base *this),
        struct wil::details::wnf_subscription_state_base *a2)
{
  __int64 (__fastcall *v2)(wil::details::wnf_subscription_state_base *); // rdi

  if ( this )
  {
    v2 = **this;
    if ( (char *)v2 == (char *)wil::details::wnf_subscription_state<unsigned long>::`scalar deleting destructor' )
    {
      wil::details::wnf_subscription_state<unsigned long>::`scalar deleting destructor'(this, 1LL);
    }
    else if ( v2 == wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor' )
    {
      wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'((wil::details::wnf_subscription_state_base *)this);
    }
    else if ( (char *)v2 == (char *)wil::details::wnf_subscription_state<int>::`vector deleting destructor' )
    {
      wil::details::wnf_subscription_state<int>::`vector deleting destructor'(this, 1LL);
    }
    else
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(wil::details::wnf_subscription_state_base *), __int64))v2)(
        this,
        1LL);
    }
  }
}
