/*
 * XREFs of ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180033950
 * Callers:
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800326FC (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800B74E0 (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetUInt64Value(HKEY *this, const unsigned __int16 *a2, BYTE *lpData)
{
  HKEY v3; // rcx
  LSTATUS result; // eax
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  v3 = *this;
  cbData = 8;
  result = RegQueryValueExW(v3, a2, 0LL, 0LL, lpData, &cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
