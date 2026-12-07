/*
 * XREFs of ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ
 * Callees:
 *     __security_check_cookie
 */

HKEY __fastcall CRegSupport::_RegCreateKeyExHelper(HKEY a1, const unsigned __int16 *a2, REGSAM a3, DWORD a4)
{
  HKEY v5; // [rsp+50h] [rbp-28h] BYREF
  DWORD v6; // [rsp+58h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( RegCreateKeyExW(a1, a2, 0, 0LL, a4, a3, 0LL, &v5, &v6) )
  {
    return 0LL;
  }
  else
  {
    return v5;
  }
}
