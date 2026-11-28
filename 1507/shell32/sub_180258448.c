/*
 * XREFs of sub_180258448 @ 0x180258448
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800035A8 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHRegValueExistsW @ 0x18055815C (SHRegValueExistsW.c)
 */

__int64 __fastcall sub_180258448(HKEY a1, __int64 a2)
{
  unsigned int v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &hKey) )
  {
    v3 = SHRegValueExistsW(hKey, a2, 0LL);
    RegCloseKey(hKey);
  }
  return v3;
}
