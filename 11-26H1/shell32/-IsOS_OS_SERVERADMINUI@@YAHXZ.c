/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18049DE2C
 * Callers:
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180199810 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18049DD10 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1804D0BAC (-_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18054C350 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 IsOS_OS_SERVERADMINUI(void)
{
  int v1; // [rsp+40h] [rbp-18h] BYREF
  DWORD v2; // [rsp+44h] [rbp-14h] BYREF

  v1 = 0;
  v2 = 4;
  return !RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"ServerAdminUI",
            0x18u,
            0LL,
            &v1,
            &v2)
      && v1;
}
