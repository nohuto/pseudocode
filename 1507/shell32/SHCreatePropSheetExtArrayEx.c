/*
 * XREFs of SHCreatePropSheetExtArrayEx @ 0x180253840
 * Callers:
 *     SHCreatePropSheetExtArray @ 0x180253830 (SHCreatePropSheetExtArray.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x180253630 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 *     SHDestroyPropSheetExtArray @ 0x1802539E0 (SHDestroyPropSheetExtArray.c)
 */

HPSXA __fastcall SHCreatePropSheetExtArrayEx(HKEY hKey, LPCWSTR lpSubKey, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // rax
  DWORD v6; // edi
  HPSXA v7; // rbx
  HPSXA v11; // rax
  __int64 v12; // r8
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pvData[264]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 16LL * a3;
  v6 = 0;
  v7 = 0LL;
  if ( v5 <= 0xFFFFFFFF )
  {
    v11 = (HPSXA)LocalAlloc(0x40u, (unsigned int)v5);
    v7 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 1) = a3;
      if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &hKeya) )
        goto LABEL_14;
      if ( !RegOpenKeyExW(hKeya, L"shellex\\PropertySheetHandlers", 0, 9u, &hkey) )
      {
        while ( *(_DWORD *)v7 < *((_DWORD *)v7 + 1) && !RegEnumKeyW(hkey, v6, Name, 0x40u) )
        {
          pcbData[0] = 520;
          if ( !SHRegGetValueW(hkey, Name, 0LL, 2, 0LL, pvData, pcbData)
            && (unsigned int)InitPropSheetExt((_QWORD *)v7 + *(_DWORD *)v7 + 1, pvData, v12, (__int64)hKey, a4) )
          {
            ++*(_DWORD *)v7;
          }
          ++v6;
        }
        RegCloseKey(hkey);
        v6 = 1;
      }
      RegCloseKey(hKeya);
      if ( !v6 )
      {
LABEL_14:
        SHDestroyPropSheetExtArray(v7);
        return 0LL;
      }
    }
  }
  return v7;
}
