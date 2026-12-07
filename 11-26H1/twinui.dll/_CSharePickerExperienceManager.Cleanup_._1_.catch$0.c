/*
 * XREFs of _CSharePickerExperienceManager::Cleanup_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 */

__int64 __fastcall CSharePickerExperienceManager::Cleanup_::_1_::catch_0(__int64 a1, __int64 a2)
{
  NearbyShareUXTraceLogging::TraceLoggingError(
    "%S(%d) Unknown exception during unregistration. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::Cleanup",
    1121,
    *(_DWORD *)(a2 + 88));
  return 0LL;
}
