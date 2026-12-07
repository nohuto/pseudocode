/*
 * XREFs of ??1?$ComPtr@VCContainerVisualProxy@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CapturedWindowRepresentation::Create_::_1_::dtor$0
 *     _CapturedWindowRepresentation::Create_::_1_::dtor$3
 *     _CCaptureManager::_SetCaptureControllerOffsetTransform_::_1_::dtor$0
 *     _CCaptureManager::SetupWindowCapture_::_1_::dtor$1
 *     _CDCompThumbnailData::EnsureThumbnailVisual_::_1_::dtor$2
 *     _CLivePreview::_FadeOutToGlass_::_1_::dtor$2
 *     _CVisual::CloneVisualTree_::_1_::dtor$0
 *     _CWindowList::_CWindowList_::_1_::dtor$1
 *     _CWindowList::EnsureTopLevelWindow_::_1_::dtor$0
 *     _CWindowList::GetOverlayRootVisualForDesktop_::_1_::dtor$0
 *     _CWindowList::SetBlurredWallpaperSurface_::_1_::dtor$1
 *     _CWindowList::ZOrder_::_1_::dtor$1
 *     _CWindowTarget::CloneVisualTree_::_1_::dtor$0
 *     _CWindowTarget::CloneVisualTree_::_1_::dtor$1
 *     _CWindowTarget::Create_::_1_::dtor$0
 *     _CWindowTarget::CreateFromSharedHandle_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CContainerVisualProxy>::~ComPtr<CContainerVisualProxy>(CBaseObject **a1)
{
  return Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(a1);
}
