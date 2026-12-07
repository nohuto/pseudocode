/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator()
 *     _lambda_8da740b0442a664694860d72f8357270_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  __int64 TopLevel; // rax
  __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  HWND v8; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel((__int64)a1);
  v4 = TopLevel;
  if ( TopLevel
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        v6(v5, ClassInfoPtr)) )
  {
    v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
    *a2 = v8;
    return v8 == 0LL;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
