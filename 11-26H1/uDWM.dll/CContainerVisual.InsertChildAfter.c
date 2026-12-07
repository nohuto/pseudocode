/*
 * XREFs of ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 * Callers:
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCNineGridVisual@@PEAVCVisual@@@Z
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_NPEAVCVisual@@22PEA_N@Z
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?EnsureBorderSprite@CTouchPressHoldVisual@@IEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?InsertInteropVisualIntoTree@CGlobalLightSet@@AEAAJXZ
 *     ?InsertIntoVisualTree@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?RemoveInteropVisualFromTree@CGlobalLightSet@@AEAAXXZ
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 */

__int64 __fastcall CContainerVisual::InsertChildAfter(CContainerVisual *this, CBaseObject ***a2, CBaseObject ***a3)
{
  return VisualCollection::InsertRelative((CContainerVisual *)((char *)this + 136), a2, a3, 1u);
}
