/*
 * XREFs of ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180402FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18040342C (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180403564 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180408EE0 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::Evaluate(
        CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  __int64 result; // rax
  bool v5; // [rsp+20h] [rbp-18h] BYREF
  bool v6; // [rsp+21h] [rbp-17h] BYREF
  bool v7; // [rsp+22h] [rbp-16h] BYREF

  v5 = 0;
  v7 = 0;
  v6 = 0;
  *a3 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      result = CBitLockerLicenseQuery::IsFeatureEnabled(
                 L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert",
                 &v5);
    if ( (int)result >= 0 && v5 )
    {
      result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v7);
      if ( (int)result >= 0 && v5 && !v7 )
        *a3 = 1;
    }
  }
  return result;
}
