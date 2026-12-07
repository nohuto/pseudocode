/*
 * XREFs of _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::catch$40
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandledUnexpectedException@AEAY0DB@$$CBGJ@GamingPostureCoreTelemetryProvider@@SAXAEAY0DB@$$CBG$$QEAJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync__ResumeCoro_1_::_1_::catch_40(
        wil *a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 304);
  *(_DWORD *)(v4 + 384) = v3;
  GamingPostureCoreTelemetryProvider::HandledUnexpectedException<unsigned short const (&)[49],long>(
    v5,
    (int *)(v4 + 384));
  *(_BYTE *)(v4 - 8) = 0;
  return 0LL;
}
