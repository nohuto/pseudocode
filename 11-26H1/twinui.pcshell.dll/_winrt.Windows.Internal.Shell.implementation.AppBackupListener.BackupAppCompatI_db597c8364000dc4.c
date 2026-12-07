/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart_::_1_::catch$35
 * Callers:
 *     <none>
 * Callees:
 *     ??$CompatInfoBackup_Error@AEAY0CO@$$CBGUhresult@winrt@@PEBG@CAppBackupListenerTelemetry@@SAXAEAY0CO@$$CBG$$QEAUhresult@winrt@@$$QEAPEBG@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart_::_1_::catch_35(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  _DWORD *v4; // rax
  __int64 v5; // rcx

  v3 = a2 + 352;
  if ( *(_QWORD *)(a2 + 376) > 7uLL )
  {
    v3 = *(_QWORD *)(a2 + 352);
  }
  *(_QWORD *)(a2 + 56) = v3;
  v4 = winrt::to_hresult((_DWORD *)(a2 + 48));
  CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[46],winrt::hresult,unsigned short const *>(
    v5,
    v4,
    (const WCHAR **)(a2 + 56));
  return 0LL;
}
