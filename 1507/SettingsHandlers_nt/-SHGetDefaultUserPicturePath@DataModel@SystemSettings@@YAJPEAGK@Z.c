/*
 * XREFs of ?SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z @ 0x1801C73F4
 * Callers:
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180198FC8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C1E70 (-GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C20A0 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::SHGetDefaultUserPicturePath(LPWSTR lpDst, unsigned __int16 *a2)
{
  DWORD v3; // eax
  signed int result; // eax

  v3 = ExpandEnvironmentStringsW(L"%ProgramData%\\Microsoft\\User Account Pictures\\user.png", lpDst, 0x104u);
  if ( !v3 )
  {
    result = ResultFromKnownLastError();
LABEL_5:
    *lpDst = 0;
    return result;
  }
  if ( v3 > 0x104 )
  {
    result = -2147024774;
    goto LABEL_5;
  }
  return 0;
}
