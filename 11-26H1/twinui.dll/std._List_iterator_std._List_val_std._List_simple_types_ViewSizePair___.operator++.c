/*
 * XREFs of ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ
 * Callers:
 *     ?GetPreferredSizeForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUtagSIZE@@PEAH@Z
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z
 *     ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z
 *     ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal@Windows@@@Z
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     ??E?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

__int64 __fastcall std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(_QWORD **a1)
{
  __int64 v1; // rcx

  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>,std::_Iterator_base0>::operator++(a1);
  return v1;
}
