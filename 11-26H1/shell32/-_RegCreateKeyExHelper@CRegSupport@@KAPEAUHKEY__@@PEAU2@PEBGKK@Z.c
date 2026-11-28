/*
 * XREFs of ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1805A9090
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x180170660 (-_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1801A6510 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x1805A8E10 (-RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HKEY __fastcall CRegSupport::_RegCreateKeyExHelper(HKEY a1, const unsigned __int16 *a2, REGSAM a3, DWORD a4)
{
  HKEY v5; // [rsp+50h] [rbp-28h] BYREF
  DWORD v6; // [rsp+58h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( RegCreateKeyExW(a1, a2, 0, 0LL, a4, a3, 0LL, &v5, &v6) )
    return 0LL;
  else
    return v5;
}
