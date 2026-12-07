/*
 * XREFs of ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     ?IsRecentDocsEnabled@@YA_NXZ
 *     __security_check_cookie
 */

char HomeFolderSettings::ShouldShowRecent(void)
{
  char v0; // bl
  int v1; // eax
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v0 = 1;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"ShowRecent",
         24,
         0LL,
         &v3,
         &v4) )
  {
    v1 = 1;
    v3 = 1;
  }
  else
  {
    v1 = v3;
  }
  if ( !v1 || !IsRecentDocsEnabled() )
  {
    return 0;
  }
  return v0;
}
