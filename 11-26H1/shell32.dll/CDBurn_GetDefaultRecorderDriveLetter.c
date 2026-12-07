/*
 * XREFs of CDBurn_GetDefaultRecorderDriveLetter
 * Callers:
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z
 * Callees:
 *     __security_check_cookie
 */

signed int __fastcall CDBurn_GetDefaultRecorderDriveLetter(LPWSTR pszRoot, unsigned int a2)
{
  signed int result; // eax
  bool v4; // sf
  int iDrive; // [rsp+30h] [rbp-18h] BYREF
  DWORD v6; // [rsp+34h] [rbp-14h] BYREF

  result = -2147024809;
  if ( a2 >= 4 )
  {
    iDrive = 0;
    v6 = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0LL,
               &iDrive,
               &v6);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      PathBuildRootW(pszRoot, iDrive);
      return *pszRoot == 0 ? 0x80004005 : 0;
    }
  }
  return result;
}
