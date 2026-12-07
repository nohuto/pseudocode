/*
 * XREFs of _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::catch$38
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailedToLaunchGamingAppForContract@PEBGAEAJ@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEBGAEAJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync__ResumeCoro_1_::_1_::catch_38(
        wil *a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // r8
  const unsigned __int16 *v5; // rax
  __int64 v6; // r8

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 304);
  *(_DWORD *)(v4 + 120) = v3;
  v5 = winrt::hstring::c_str((winrt::hstring *)(v4 + 104));
  *(_QWORD *)(v6 + 256) = v5;
  GamingPostureCoreTelemetryProvider::FailedToLaunchGamingAppForContract<unsigned short const *,long &>(
    (const WCHAR **)(v6 + 256),
    (int *)(v6 + 120));
  return 0LL;
}
