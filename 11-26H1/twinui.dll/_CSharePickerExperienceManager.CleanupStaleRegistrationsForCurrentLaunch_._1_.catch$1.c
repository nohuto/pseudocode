/*
 * XREFs of _CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 */

__int64 CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch_::_1_::catch_1()
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingError(
    "%S(%d) Exception during application view changes registration cleanup. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
    726,
    CurrentThreadId);
  return 0LL;
}
