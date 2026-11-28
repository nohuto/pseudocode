/*
 * XREFs of ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F6FEC
 * Callers:
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 *     ?EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAEPEAK@Z @ 0x1801F5F1C (-EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAE.c)
 *     ?EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG@Z @ 0x1801F6598 (-EnterprisePolicyManagerStore_GetStringPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAG.c)
 *     ?RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1801F6F68 (-RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x1801F7198 (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall RegistryGetDwordEx(HKEY a1, const WCHAR *a2, BYTE *a3)
{
  LSTATUS result; // eax
  bool v4; // cc
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+20h] BYREF

  result = -2147024809;
  if ( a1 && a2 && a3 )
  {
    v5 = 0;
    v6 = 4;
    result = RegQueryValueExW(a1, a2, 0LL, &v5, a3, &v6);
    v4 = result <= 0;
    if ( !result )
    {
      if ( v5 == 4 )
        return result;
      result = 1629;
      v4 = 0;
    }
    if ( !v4 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
