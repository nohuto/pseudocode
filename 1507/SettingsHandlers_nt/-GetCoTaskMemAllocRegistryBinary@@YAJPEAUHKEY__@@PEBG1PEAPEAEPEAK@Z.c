/*
 * XREFs of ?GetCoTaskMemAllocRegistryBinary@@YAJPEAUHKEY__@@PEBG1PEAPEAEPEAK@Z @ 0x1801F6C90
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAEPEAK@Z @ 0x1801F5F1C (-EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCoTaskMemAllocRegistryBinary(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  BYTE *v6; // rdi
  unsigned int *v9; // rsi
  LSTATUS v10; // eax
  bool v11; // cc
  LSTATUS v12; // eax
  DWORD v13; // eax
  DWORD Type; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF

  v5 = 0;
  Type = 1;
  hKey = 0LL;
  v6 = 0LL;
  cbData = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  if ( !a2 || !a3 || !a4 || (v9 = a5) == 0LL )
  {
    v5 = -2147024809;
    goto LABEL_22;
  }
  v10 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &hKey);
  v11 = v10 <= 0;
  if ( v10 || (v10 = RegQueryValueExW(hKey, a3, 0LL, &Type, 0LL, &cbData), v11 = v10 <= 0, v10) )
  {
    if ( v11 )
      v5 = v10;
    else
      v5 = (unsigned __int16)v10 | 0x80070000;
  }
  else
  {
    if ( Type != 3 )
    {
      v5 = -2147418113;
      goto LABEL_24;
    }
    v6 = (BYTE *)CoTaskMemAlloc(cbData);
    if ( !v6 )
    {
      v5 = -2147024882;
      goto LABEL_24;
    }
    v12 = RegQueryValueExW(hKey, a3, 0LL, &Type, v6, &cbData);
    if ( v12 )
    {
      if ( v12 > 0 )
        v5 = (unsigned __int16)v12 | 0x80070000;
      else
        v5 = v12;
LABEL_22:
      if ( v6 )
        CoTaskMemFree(v6);
      goto LABEL_24;
    }
    v13 = cbData;
    cbData = 0;
    *v9 = v13;
    *a4 = v6;
  }
LABEL_24:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
