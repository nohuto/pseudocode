/*
 * XREFs of ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800B74E0
 * Callers:
 *     AppXGetOSMinVersion @ 0x1800B5040 (AppXGetOSMinVersion.c)
 * Callees:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180033950 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::GetOSMinVersion(AppXMiniRepository *this, const unsigned __int16 **a2, BYTE *a3)
{
  unsigned int v3; // ebx
  int UInt64Value; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  if ( !a2 || !a3 )
  {
    UInt64Value = -2147024809;
LABEL_7:
    v3 = UInt64Value;
    goto LABEL_8;
  }
  UInt64Value = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v7);
  if ( UInt64Value < 0 )
    goto LABEL_7;
  UInt64Value = Common::RegistryKey::GetUInt64Value(&hKey, L"OSMinVersion", a3);
  if ( UInt64Value < 0 )
    goto LABEL_7;
LABEL_8:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v3;
}
