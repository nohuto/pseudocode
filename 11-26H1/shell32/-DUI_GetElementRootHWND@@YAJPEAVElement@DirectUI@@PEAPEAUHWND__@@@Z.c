/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790
 * Callers:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180061F24 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x1800930E0 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x1800C6EC4 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800C75F4 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800C7A40 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180193B10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180243570 (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18039C76C (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1803A1B08 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A2184 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x1803A27D4 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803A5B5C (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803AAF10 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x1803ACA6C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803AD85C (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1803ADB4C (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x1803ADDA0 (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x1803BCF64 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     _lambda_8da740b0442a664694860d72f8357270_::operator() @ 0x1803F24D4 (_lambda_8da740b0442a664694860d72f8357270_--operator().c)
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator() @ 0x1804B67EC (_lambda_0b88bccdb59df19a855c5cfe7f279f09_--operator().c)
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CC024 (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180536814 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180593848 (-ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::Element *v4; // rsi
  __int64 v5; // rdi
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HWND v8; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v4 = TopLevel;
  if ( TopLevel
    && (v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        v6(v5, ClassInfoPtr)) )
  {
    v8 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v4 + 360LL))(v4);
    *a2 = v8;
    return v8 == 0LL;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
