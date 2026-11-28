/*
 * XREFs of SHCreatePropSheetExtArrayEx @ 0x1803289A0
 * Callers:
 *     SHCreatePropSheetExtArray @ 0x180328990 (SHCreatePropSheetExtArray.c)
 * Callees:
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1803287D4 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 *     SHDestroyPropSheetExtArray @ 0x180328B90 (SHDestroyPropSheetExtArray.c)
 */

HPSXA __fastcall SHCreatePropSheetExtArrayEx(HKEY hKey, LPCWSTR lpSubKey, unsigned int a3, __int64 a4)
{
  HPSXA v8; // rbx
  HPSXA v9; // rax
  DWORD v10; // edi
  __int64 v11; // r8
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  DWORD uBytes[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pvData[528]; // [rsp+E0h] [rbp-20h] BYREF

  uBytes[0] = 16;
  v8 = 0LL;
  if ( (int)ULongLongToUInt(16LL * a3, uBytes) >= 0 )
  {
    v9 = (HPSXA)LocalAlloc(0x40u, uBytes[0]);
    v8 = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 1) = a3;
      hKeya = 0LL;
      if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &hKeya) )
        goto LABEL_14;
      v10 = 0;
      hkey = 0LL;
      if ( !RegOpenKeyExW(hKeya, L"shellex\\PropertySheetHandlers", 0, 9u, &hkey) )
      {
        while ( *(_DWORD *)v8 < *((_DWORD *)v8 + 1) && !RegEnumKeyW(hkey, v10, Name, 0x40u) )
        {
          uBytes[0] = 520;
          if ( !SHRegGetValueW(hkey, Name, 0LL, 2, 0LL, pvData, uBytes)
            && InitPropSheetExt((_QWORD *)v8 + *(_DWORD *)v8 + 1, (__int64)pvData, v11, (__int64)hKey, a4) )
          {
            ++*(_DWORD *)v8;
          }
          ++v10;
        }
        RegCloseKey(hkey);
        v10 = 1;
      }
      RegCloseKey(hKeya);
      if ( !v10 )
      {
LABEL_14:
        SHDestroyPropSheetExtArray(v8);
        return 0LL;
      }
    }
  }
  return v8;
}
