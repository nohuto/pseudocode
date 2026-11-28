/*
 * XREFs of sub_1800BD180 @ 0x1800BD180
 * Callers:
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x180005A04 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x1800310F0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall sub_1800BD180(LPCWSTR lpSubKey, HKEY *a2)
{
  char v3; // di
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v3 = 0;
  if ( *lpSubKey && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
  {
    v3 = 1;
    if ( a2 )
      *a2 = hKey;
    else
      RegCloseKey(hKey);
  }
  return v3;
}
