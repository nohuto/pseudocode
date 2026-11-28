/*
 * XREFs of ?GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z @ 0x1801F7550
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x1801F7198 (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetCoTaskMemAllocRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x1801F6E00 (-GetCoTaskMemAllocRegistryString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1801F6F68 (-RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall GetCurrentDWORDValue(
        struct PolicyManagerScopeData *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned __int16 *v6; // r12
  bool v7; // cf
  HKEY v9; // r15
  unsigned __int16 *v10; // rdi
  int v11; // ebx
  int CoTaskMemAllocRegistryString; // eax
  unsigned __int16 *v13; // rsi
  int v14; // eax
  unsigned __int16 *v15; // rdx
  int DWORD; // eax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v21; // [rsp+48h] [rbp-B8h]
  unsigned int *v22; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v23[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v24[264]; // [rsp+270h] [rbp+170h] BYREF

  v22 = a5;
  v6 = a3;
  v7 = *((_DWORD *)a1 + 8) != 0;
  v21 = a2;
  pv = 0LL;
  v19 = 0LL;
  v18 = 0;
  v24[0] = 0;
  v23[0] = 0;
  v9 = (HKEY)(v7 - 0x7FFFFFFFLL);
  v10 = 0LL;
  v11 = StringCchPrintfW(v23, 260LL, L"Software\\Microsoft\\PolicyManager\\default\\%s\\%s", a2, a3);
  if ( v11 < 0 )
    return (unsigned int)v11;
  CoTaskMemAllocRegistryString = GetCoTaskMemAllocRegistryString(
                                   v9,
                                   (const WCHAR *)v23,
                                   L"RegKeyPathRedirect",
                                   (BYTE **)&pv);
  v13 = (unsigned __int16 *)pv;
  if ( CoTaskMemAllocRegistryString < 0 )
  {
    v11 = StringCchPrintfW(v24, 260LL, L"Software\\Microsoft\\PolicyManager\\current\\%s\\%s", *((_QWORD *)a1 + 2), v21);
    if ( v11 < 0 )
      goto LABEL_12;
    v15 = v24;
  }
  else
  {
    v14 = GetCoTaskMemAllocRegistryString(v9, (const WCHAR *)v23, L"RegValueNameRedirect", (BYTE **)&v19);
    v10 = v19;
    v11 = v14;
    if ( v14 < 0 )
      goto LABEL_12;
    v15 = v13;
    v6 = v19;
  }
  DWORD = RegistryGetDWORD(v9, (const WCHAR *)v15, v6, &v18);
  v11 = DWORD;
  if ( DWORD == -2147024894 )
  {
    v11 = 0;
    v18 = a4;
LABEL_11:
    *v22 = a4;
    goto LABEL_12;
  }
  if ( DWORD >= 0 )
  {
    a4 = v18;
    goto LABEL_11;
  }
LABEL_12:
  if ( v13 )
    CoTaskMemFree(v13);
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v11;
}
