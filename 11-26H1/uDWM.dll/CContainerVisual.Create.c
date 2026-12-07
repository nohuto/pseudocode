/*
 * XREFs of ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureResources@CLivePreview@@AEAAJXZ
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?CloneVisualTree@CContainerVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?CreateCursorVisual@CWindowList@@QEAAJXZ
 *     ?CreateRootVisual@CWindowList@@AEAAJXZ
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?Initialize@CMagnifierControl@@AEAAJXZ
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::Create(struct CContainerVisual **a1)
{
  CContainerVisual *v2; // rax
  CContainerVisual *v3; // rax
  struct CContainerVisual *v4; // rbx
  DWORD v5; // edi

  if ( !a1 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x16u, 0LL);
    return v5;
  }
  v2 = (CContainerVisual *)DefaultHeap::AllocClear(0xB8uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_8;
  }
  v3 = CContainerVisual::CContainerVisual(v2);
  v4 = v3;
  if ( !v3 )
  {
LABEL_8:
    v5 = -2147024882;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(CContainerVisual *))(*(_QWORD *)v3 + 8LL))(v3);
  if ( (v5 & 0x80000000) == 0 )
  {
    *a1 = v4;
    return 0;
  }
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x16u, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v5;
}
