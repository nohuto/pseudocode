/*
 * XREFs of ?OnLightDismiss@?QIXamlSwitcherWindowInteractionEvents@@VirtualDesktopSwitcherController@@UE$AAAXXZ
 * Callers:
 *     ?OnLightDismiss@?QIXamlSwitcherWindowInteractionEvents@@VirtualDesktopSwitcherController@@WBI@E$AAAXXZ
 *     ?VirtualDesktopInvoked@?QIXamlMultitaskingViewController@@VirtualDesktopSwitcherController@@WBA@E$AAAXPE$AAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@0@Z
 * Callees:
 *     ?DismissVirtualDesktopSwitcherHost@VirtualDesktopSwitcherController@@AE$AAAXXZ
 */

// attributes: thunk
void __fastcall _OnLightDismiss__QIXamlSwitcherWindowInteractionEvents__VirtualDesktopSwitcherController__UE_AAAXXZ(
        __int64 a1)
{
  VirtualDesktopSwitcherController::DismissVirtualDesktopSwitcherHost(a1);
}
