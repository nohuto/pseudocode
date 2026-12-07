/*
 * XREFs of ?InitializeAppBackupListenerAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@XZ
 * Callers:
 *     ?perform_delayed_initialization@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 */

_BYTE *__fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync(
        __int64 a1,
        _BYTE *a2)
{
  _QWORD *v4; // rax

  v4 = operator new(160LL);
  v4[19] = a1;
  *v4 = winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync__ResumeCoro_1;
  *((_DWORD *)v4 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v4 + 144) = 0;
  winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync__ResumeCoro_1((char *)v4);
  return a2;
}
