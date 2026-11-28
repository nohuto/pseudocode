/*
 * XREFs of ?GetFloat@CLauncherSettings@@QEBAMPEBGM@Z @ 0x1801205FC
 * Callers:
 *     ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C (--0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

float __fastcall CLauncherSettings::GetFloat(CLauncherSettings *this, const WCHAR *a2, float a3)
{
  int v5; // [rsp+50h] [rbp+18h] BYREF

  if ( g_launcherSettings
    && SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid", a2, &v5) >= 0 )
  {
    return (float)v5 / 100.0;
  }
  return a3;
}
