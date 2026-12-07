/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  int ElementRootHWNDElement; // ecx
  HWND v4; // rax
  struct DirectUI::HWNDElement *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  ElementRootHWNDElement = DUI_GetElementRootHWNDElement(a1, &v6);
  if ( ElementRootHWNDElement >= 0 )
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0LL;
  }
  return (unsigned int)ElementRootHWNDElement;
}
