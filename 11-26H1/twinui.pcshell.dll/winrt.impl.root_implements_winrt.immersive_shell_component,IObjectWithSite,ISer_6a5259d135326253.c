/*
 * XREFs of ?Release@?$root_implements@Uimmersive_shell_component@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@2@@impl@winrt@@QEAAIXZ
 * Callers:
 *     ?Release@?$implements@UDashboardManager@implementation@Shell@Internal@Windows@winrt@@U13456@Uimmersive_shell_component@6@UIImmersiveWindowMessageNotification@@UIEdgeUiTouchInvocation@@@winrt@@UEAAKXZ
 *     ?Release@?$implements@UDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@7@UIDragDropSimulator@34567@@winrt@@UEAAKXZ
 *     ?Release@?$implements@UImeContextMenuManager@implementation@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@6@UIImeContextMenuExperienceManager@@@winrt@@UEAAKXZ
 *     ?Release@?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@UEAAKXZ
 *     ?Release@?$implements@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@Uimmersive_shell_component@7@UIThemeCoordinator@34567@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@@winrt@@UEAAKXZ
 *     ?Release@?$implements@VGamingPosturePositioner@@Uimmersive_shell_component@winrt@@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@Unon_agile@3@@winrt@@UEAAKXZ
 * Callees:
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::root_implements<winrt::immersive_shell_component,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::Release(
        volatile signed __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int64 *v3; // rsi
  signed __int64 v5; // rax
  unsigned __int32 v6; // ebx
  signed __int64 v7; // rtt

  v3 = a1 + 1;
  v5 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)(a1 + 1), 0LL, a3);
  while ( v5 >= 0 )
  {
    v6 = v5 - 1;
    v7 = v5;
    v5 = _InterlockedCompareExchange64(v3, v5 - 1, v5);
    if ( v7 == v5 )
    {
      goto LABEL_4;
    }
  }
  v6 = _InterlockedDecrement((volatile signed __int32 *)(2 * v5 + 24));
  if ( !v6 )
  {
    winrt::impl::weak_ref<1,1>::Release((volatile signed __int32 *)(2 * v5));
  }
LABEL_4:
  if ( !v6 )
  {
    std::_Atomic_storage<unsigned __int64,8>::store(v3);
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 8))(a1, 1LL);
    }
  }
  return v6;
}
