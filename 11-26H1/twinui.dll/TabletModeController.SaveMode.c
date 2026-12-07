/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 *     _lambda_06846bfbed645d11f4b231498416cee2_::operator()
 * Callees:
 *     <none>
 */

LSTATUS __fastcall TabletModeController::SaveMode(__int64 a1, int a2)
{
  LSTATUS result; // eax
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  BOOL Data; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  Data = a2 == 1;
  result = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
             0,
             0LL,
             0,
             2u,
             0LL,
             &hKey,
             0LL);
  if ( !result )
  {
    result = RegSetValueExW(hKey, L"TabletMode", 0, 4u, (const BYTE *)&Data, 4u);
    if ( hKey != HKEY_CURRENT_USER )
    {
      return RegCloseKey(hKey);
    }
  }
  return result;
}
