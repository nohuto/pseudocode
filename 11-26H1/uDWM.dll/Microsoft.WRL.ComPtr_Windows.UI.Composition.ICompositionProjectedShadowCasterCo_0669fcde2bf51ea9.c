/*
 * XREFs of ??1?$ComPtr@UICompositionProjectedShadowCasterCollection@Composition@UI@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAccentAcrylicBlurBehind::CNoiseSurfaceCache::EnsureNoiseSurfaceBrush_::_1_::dtor$0
 *     _CAccentAcrylicBlurBehind::CNoiseSurfaceCache::EnsureNoiseSurfaceBrush_::_1_::dtor$1
 *     _CAccentAcrylicBlurBehind::CNoiseSurfaceCache::EnsureNoiseSurfaceBrush_::_1_::dtor$2
 *     _CAccentAcrylicBlurBehind::CNoiseSurfaceCache::EnsureNoiseSurfaceBrush_::_1_::dtor$3
 *     _CAccentAcrylicBlurBehind::CNoiseSurfaceCache::EnsureNoiseSurfaceBrush_::_1_::dtor$6
 *     _CAnimationEngine::AddToStoryboard_::_1_::dtor$1
 *     _CAnimationEngine::AddToStoryboard_::_1_::dtor$2
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$8
 *     _CDWriteText::CreateTextFormat_::_1_::dtor$1
 *     _CDWriteText::CreateTextFormat_::_1_::dtor$3
 *     _CGlobalLightSet::AddNewSharedDistantLightWithType_::_1_::dtor$1
 *     _CGlobalLightSet::Initialize_::_1_::dtor$1
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::AddCasterFromSharedHandle_::_1_::dtor$1
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::AddCasterFromSharedHandle_::_1_::dtor$2
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::AddCasterFromSharedHandle_::_1_::dtor$3
 *     _CProjectedShadowScene::CProjectedShadowSceneInstance::RemoveCaster_::_1_::dtor$0
 *     _CProjectedShadowScene::Initialize_::_1_::dtor$2
 *     _CProjectedShadowScene::Initialize_::_1_::dtor$4
 *     _CSystemBackdropVisual::CreateColorBrush_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>::~ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
