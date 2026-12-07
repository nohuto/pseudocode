/*
 * XREFs of atexit
 * Callers:
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z
 *     ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __scrt_initialize_thread_safe_statics
 *     _anonymous_namespace_::_dynamic_initializer_for___currentSequence__
 *     _anonymous_namespace_::_dynamic_initializer_for___lock__
 *     _dynamic_initializer_for__CAnimationDependency::EmptyList__
 *     _dynamic_initializer_for__CCommonRenderingEffectFactory::s_cpSolidColorEffect__
 *     _dynamic_initializer_for__CCustomKernelEffect::s_rgspCache__
 *     _dynamic_initializer_for__CFlipAwayFence::s_fenceIdsToDestroy__
 *     _dynamic_initializer_for__CInteraction::s_DefaultStateLockedInteractions__
 *     _dynamic_initializer_for__CInteraction::s_InteractionHandleTable__
 *     _dynamic_initializer_for__CManipulationContext::s_ParticipatingInteractionMap__
 *     _dynamic_initializer_for__CManipulationManager::s_InputQueue__
 *     _dynamic_initializer_for__CManipulationManager::s_InteractionUpdateQueue__
 *     _dynamic_initializer_for__CManipulationManager::s_rwPointerBufferLock__
 *     _dynamic_initializer_for__Contexts__
 *     _dynamic_initializer_for__CPassthroughEffect::s_spShaderCache__
 *     _dynamic_initializer_for__CPointerDeviceCache::s_deviceCache__
 *     _dynamic_initializer_for__CProjectedShadow::s_cp1xBlurAsset__
 *     _dynamic_initializer_for__CProjectedShadow::s_cp1xBlurNineGrid__
 *     _dynamic_initializer_for__CProjectedShadow::s_cp2xBlurAsset__
 *     _dynamic_initializer_for__CProjectedShadow::s_cp2xBlurNineGrid__
 *     _dynamic_initializer_for__CProjectedShadow::s_cp2xBlurSurface__
 *     _dynamic_initializer_for__CProjectedShadow::s_cpHalfBlurAsset__
 *     _dynamic_initializer_for__CProjectedShadow::s_cpHalfBlurNineGrid__
 *     _dynamic_initializer_for__CProjectedShadow::s_cpMaskForBlur__
 *     _dynamic_initializer_for__CProjectedShadowApproxBlurEffect::s_spShaderCache__
 *     _dynamic_initializer_for__CRadialGradientEffect::s_spCenteredShaderCache__
 *     _dynamic_initializer_for__CRadialGradientEffect::s_spNonCenteredShaderCache__
 *     _dynamic_initializer_for__CRectanglesShape::sc_emptyShape__
 *     _dynamic_initializer_for__CSyncLockGroup::g_syncLockGroups__
 *     _dynamic_initializer_for__g_commonRenderingShaderCache__
 *     _dynamic_initializer_for__g_CursorManager__
 *     _dynamic_initializer_for__g_DDisplayManager__
 *     _dynamic_initializer_for__g_DeviceManager__
 *     _dynamic_initializer_for__g_DisplayManager__
 *     _dynamic_initializer_for__g_pConnection__
 *     _dynamic_initializer_for__g_spCompositingShaderCache__
 *     _dynamic_initializer_for__g_spProjectedShadowShaderCache__
 *     ShadowHelpers::_dynamic_initializer_for__s_cpFastShadowBlur__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__
 *     Windows::Internal::Details::_dynamic_initializer_for___git__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
