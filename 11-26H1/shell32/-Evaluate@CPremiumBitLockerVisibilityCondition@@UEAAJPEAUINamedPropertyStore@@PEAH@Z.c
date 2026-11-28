/*
 * XREFs of ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180403060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180403564 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CPremiumBitLockerVisibilityCondition::Evaluate(
        CPremiumBitLockerVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  __int64 result; // rax
  BOOL v5; // ecx
  bool v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  result = CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-Premium", &v6);
  v5 = (int)result >= 0 && v6;
  *a3 = v5;
  return result;
}
