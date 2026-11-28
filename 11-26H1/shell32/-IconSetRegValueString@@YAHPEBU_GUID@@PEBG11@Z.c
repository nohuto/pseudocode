/*
 * XREFs of ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x18050D9C4
 * Callers:
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x180510508 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IconSetRegValueString(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  LSTATUS v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  hKey = 0LL;
  if ( (int)SHRegGetCLSIDKey(a1, L"DefaultIcon", 1LL, 1LL, 131078, &hKey) < 0 )
    return 0LL;
  v6 = SHRegSetPathW(hKey, 0LL, a3, a4, 0);
  RegCloseKey(hKey);
  return v6 == 0;
}
