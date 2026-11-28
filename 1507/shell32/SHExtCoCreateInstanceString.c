/*
 * XREFs of SHExtCoCreateInstanceString @ 0x1800189EC
 * Callers:
 *     sub_180018828 @ 0x180018828 (sub_180018828.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x180253630 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804A1650 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHExtCoCreateInstanceString(const WCHAR *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  result = SHCLSIDFromString(a1, &pclsid);
  if ( result >= 0 )
    return SHExtCoCreateInstance((unsigned int)&pclsid, 0, 1025, 2, a4, (__int64)a5);
  return result;
}
