/*
 * XREFs of ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180402F70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18040342C (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180408EE0 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::Evaluate(
        CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  bool v3; // bl
  __int64 result; // rax
  bool v6; // [rsp+40h] [rbp+18h] BYREF
  bool v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v6 = 0;
  v7 = 0;
  *a3 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v7);
      if ( (int)result < 0 )
        return result;
      v3 = v7;
    }
    if ( v3 )
      *a3 = 1;
  }
  return result;
}
