/*
 * XREFs of ?_CanEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _CanEmail(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[288]; // [rsp+250h] [rbp+150h] BYREF

  pcbData = 520;
  v8 = 0;
  if ( !SHRegGetValueFromHKCUHKLM(L"Software\\Clients\\Mail", &pvParam, 2, 0LL, pvData, &pcbData)
    && pvData[0]
    && (int)StringCchPrintfW(SubKey, 283LL, L"%ws\\%ws", L"Software\\Clients\\Mail", pvData) >= 0
    && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)
     || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult)) )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IShellItemArray *, __int64, __int64, unsigned int *))a2->lpVtbl->GetAttributes)(
        a2,
        3LL,
        0x40000000LL,
        &v8);
    RegCloseKey(phkResult);
  }
  *a4 = ~(v8 >> 29) & 2;
  return 0LL;
}
