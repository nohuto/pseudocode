/*
 * XREFs of ?_AddProgidForExt@@YAXPEBG@Z @ 0x1800023C8
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180002E88 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _AddProgidForExt(LPCWSTR pszSubKey)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v4[264]; // [rsp+250h] [rbp-228h] BYREF

  pcbData[0] = 520;
  if ( !SHGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 0LL, pvData, pcbData)
    && pvData[0]
    && (int)StringCchPrintfW(v4, 0x104uLL, L"%s\\OpenWithProgids", pszSubKey) >= 0 )
  {
    SKSetValueW(24577LL, v4, pvData, 0LL, 0LL, 0);
  }
}
