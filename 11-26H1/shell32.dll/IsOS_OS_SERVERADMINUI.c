/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YAHXZ
 * Callers:
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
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
