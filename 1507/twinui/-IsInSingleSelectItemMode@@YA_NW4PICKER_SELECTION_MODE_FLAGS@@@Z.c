/*
 * XREFs of ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 *     ?_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18041EB5C (-_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 *     ?_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041F66C (-_UpdateLocationAndUIComponentsOnNavigation@CPickerController@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 *     ?AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x180430720 (-AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z.c)
 *     ?ReloadViewStateForThemeOrColorChange@CBasketActionBar@@UEAAJXZ @ 0x180432E40 (-ReloadViewStateForThemeOrColorChange@CBasketActionBar@@UEAAJXZ.c)
 *     ?RemoveItem@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z @ 0x180432F90 (-RemoveItem@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetEnabled@CBasketActionBar@@UEAAJ_N@Z @ 0x180433670 (-SetEnabled@CBasketActionBar@@UEAAJ_N@Z.c)
 *     ?SetUNCBarVisible@CBasketActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433BD0 (-SetUNCBarVisible@CBasketActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA?AW4BASKETBAR_ELEMENT@@W42@H@Z @ 0x180435A98 (-_GetNextBasketBarFocusElement@CBasketActionBar@@AEAA-AW4BASKETBAR_ELEMENT@@W42@H@Z.c)
 *     ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC (-_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790 (-_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z.c)
 *     ?_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180436B78 (-_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ @ 0x180437A28 (-_UpdateBasketComponentsOnViewStateChange@CBasketActionBar@@AEAAXXZ.c)
 *     ?_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437BA4 (-_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4 (-_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInSingleSelectItemMode(char a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a1 & 1) == 0 || (a1 & 0x10) != 0 )
    return 0LL;
  return result;
}
