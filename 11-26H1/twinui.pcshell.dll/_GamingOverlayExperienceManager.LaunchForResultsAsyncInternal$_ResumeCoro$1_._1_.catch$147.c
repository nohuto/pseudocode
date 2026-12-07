/*
 * XREFs of _GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1_::_1_::catch$147
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Stop@LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAXJ@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn GamingOverlayExperienceManager::LaunchForResultsAsyncInternal__ResumeCoro_1_::_1_::catch_147(
        wil *a1,
        __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  GamingOverlayTelemetry::LaunchForResultsAsyncActivity::Stop((__int64 *)(*(_QWORD *)(a2 + 72) + 128LL), v3);
  throw;
}
