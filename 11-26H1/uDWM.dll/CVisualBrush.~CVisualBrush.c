/*
 * XREFs of ??1CVisualBrush@@QEAA@XZ
 * Callers:
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ??1CDesktopThumbnailCVI@@MEAA@XZ
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ??1CIconicAnimatedVisual@@MEAA@XZ
 *     ??1CThumbnailVisual@@MEAA@XZ
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ??1CTransitionWindowSnapshot@@MEAA@XZ
 *     ??1CWindowSnapshot@@MEAA@XZ
 *     ??1LivePreviewResource@@QEAA@XZ
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateVisualBrushForAnimation@CSecondaryWindowRepresentation@@QEAA?AVCVisualBrush@@_N@Z
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAVCVisualBrush@@PEA_NPEAUD2D_POINT_3F@@@Z
 *     ?GetSurfaceFromThumbnail@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@AEBUtagRECT@@_NPEAVCVisualBrush@@PEAUD2D_POINT_3F@@@Z
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     _CSecondaryWindowRepresentation::CreateVisualBrushForAnimation_::_1_::dtor$0
 *     _CTopLevelWindow3D::EnsureVisualBrush_::_1_::dtor$0
 *     _CTransitionVisualController::CreateAnimationComponent_::_1_::dtor$0
 *     _CTransitionVisualController::CreateDesktopAnimationComponent_::_1_::dtor$0
 *     _CTransitionVisualController::GetSurfaceFromThumbnail_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CVisualBrush::~CVisualBrush(CVisualBrush *this)
{
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)this + 1);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this);
}
