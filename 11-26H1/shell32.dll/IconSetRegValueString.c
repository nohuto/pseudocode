/*
 * XREFs of ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z
 * Callers:
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall IconSetRegValueString(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  LSTATUS v6; // ebx
  __int64 dwFlags; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  hKey = 0LL;
  LODWORD(dwFlags) = 131078;
  if ( (int)SHRegGetCLSIDKey((__int64)a1, (__int64)L"DefaultIcon", 1LL, 1LL, dwFlags, (__int64)&hKey) < 0 )
  {
    return 0LL;
  }
  v6 = SHRegSetPathW(hKey, 0LL, a3, a4, 0);
  RegCloseKey(hKey);
  return v6 == 0;
}
