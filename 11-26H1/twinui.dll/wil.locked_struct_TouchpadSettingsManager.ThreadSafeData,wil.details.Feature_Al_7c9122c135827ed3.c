/*
 * XREFs of ??0?$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureComponentSettingsManager@@@Z
 *     ??0BadgeWindowController@@QEAA@XZ
 *     ??0CSplashScreenTimer@@QEAA@XZ
 *     ??0TransitionCoordinator@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return a1;
}
