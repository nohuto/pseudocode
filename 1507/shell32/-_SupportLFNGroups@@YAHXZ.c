/*
 * XREFs of ?_SupportLFNGroups@@YAHXZ @ 0x18049EC3C
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x18049BF20 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

BOOL _SupportLFNGroups(void)
{
  WCHAR pszPath; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v2[526]; // [rsp+22h] [rbp-226h] BYREF

  pszPath = 0;
  memset_0(v2, 0, 0x206uLL);
  SHGetSpecialFolderPathW(0LL, &pszPath, 2, 1);
  return IsLFNDriveW(&pszPath);
}
