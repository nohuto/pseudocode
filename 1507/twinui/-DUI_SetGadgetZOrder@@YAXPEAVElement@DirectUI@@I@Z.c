/*
 * XREFs of ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478
 * Callers:
 *     ?_OnHide@CCommandBar@@AEAAXXZ @ 0x1802E32C4 (-_OnHide@CCommandBar@@AEAAXXZ.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     _lambda_93db86102b367b1262111f9792b0eaad_::operator() @ 0x1802F6538 (_lambda_93db86102b367b1262111f9792b0eaad_--operator().c)
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803492C0 (-OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349790 (-_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18034DCF4 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z @ 0x180353F88 (-_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z.c)
 *     ?_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z @ 0x180356634 (-_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z.c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x180434958 (-_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4 (-_TimerCallback@ExplorerBrowser@@IEAAXXZ.c)
 *     ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C (-_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z @ 0x1804EA238 (-_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall DUI_SetGadgetZOrder(struct DirectUI::Element *a1, int a2)
{
  struct HGADGET__ *DisplayNode; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+34h] [rbp-84h]
  int v7; // [rsp+44h] [rbp-74h]

  memset_0(v5, 0, 0x80uLL);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  v6 = 10;
  v5[0] = DisplayNode;
  v7 = a2;
  SetTransitionVisualProperties(0LL, 1LL, v5);
}
