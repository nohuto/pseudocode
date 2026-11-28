/*
 * XREFs of ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8
 * Callers:
 *     ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0 (-_InitializeUserNames@CSystemTileElement@@AEAAXXZ.c)
 *     ?_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z @ 0x18026BFC4 (-_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_LoadGlyphs@CGlyphButton@@AEAAJXZ @ 0x1802A0584 (-_LoadGlyphs@CGlyphButton@@AEAAJXZ.c)
 *     ?UpdateTooltip@CSummaryGridTileElement@@QEAAXXZ @ 0x1802DDC38 (-UpdateTooltip@CSummaryGridTileElement@@QEAAXXZ.c)
 *     ?_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1802F7AFC (-_ApplyMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1803436C0 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?SetRichTextCache@CGridListTileElement@@UEAAXKPEAUIDUIRichTextCache@@@Z @ 0x180359CD0 (-SetRichTextCache@CGridListTileElement@@UEAAXKPEAUIDUIRichTextCache@@@Z.c)
 *     ?_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z @ 0x18035A6D0 (-_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218 (-_UpdateTooltip@CGridListTileElement@@AEAAXXZ.c)
 *     SetElementText @ 0x180361264 (SetElementText.c)
 *     SetElementText_0 @ 0x180361890 (SetElementText_0.c)
 *     ?_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z @ 0x180361F60 (-_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z.c)
 *     ?_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ @ 0x180362268 (-_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ.c)
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 *     ?OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ @ 0x1803658A0 (-OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ.c)
 *     ?SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z @ 0x180369B04 (-SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x18048BCB8 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x18059E650 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18010F50C (--$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::RichText>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::RichText>() )
    return a1;
  return v1;
}
