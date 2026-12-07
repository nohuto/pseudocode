/*
 * XREFs of atexit
 * Callers:
 *     ?get@?$static_lazy@VAnimationClockLogging@@@details@wil@@QEAAPEAVAnimationClockLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAAPEAVCScalingCompatTelemetry@ScalingCompatTelemetry@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 *     ?get@?$static_lazy@VWindowFrameLogging@@@details@wil@@QEAAPEAVWindowFrameLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VWindowFrameLoggingTelemetry@@@details@wil@@QEAAPEAVWindowFrameLoggingTelemetry@@P6AXXZ@Z
 *     _dynamic_initializer_for__CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache__
 *     _dynamic_initializer_for__CDesktopManager::s_csDwmInstance__
 *     _dynamic_initializer_for__CFallbackBitmapSource::s_instance__
 *     _dynamic_initializer_for__ColorCache::_cachedColors__
 *     _dynamic_initializer_for__ColorCache::_lock__
 *     _dynamic_initializer_for__CTopLevelWindow::s_rgpwfWindowFrames__
 *     _dynamic_initializer_for__CWindowBorder::CCachedBorderBrush::s_cache__
 *     _dynamic_initializer_for__CWindowIconic::s_rgpBitmapPendingImages__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
