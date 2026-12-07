/*
 * XREFs of RtlIsFeatureEnabledForEnterprise
 * Callers:
 *     <none>
 * Callees:
 *     RtlpEcReadPolicyState
 *     RtlpEcReadSkuUpdateManagementGroup
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpEtcIsValidFeatureId
 */

char __fastcall RtlIsFeatureEnabledForEnterprise(int a1)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = 1;
  v4 = 0;
  if ( (int)RtlpEtcGetDwordFromRegistry(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\FeatureManagement\\EnterpriseTempControls\\Active",
              (__int64)L"ActiveConfig",
              (__int64)&v4) >= 0
    && RtlpEtcIsValidFeatureId(__ROR4__(_byteswap_ulong(a1 ^ 0x74161A4E) ^ 0x8FB23D4F, 255) ^ 0x833EA8FF, v4)
    && (int)RtlpEcReadPolicyState((bool *)&v3) < 0 )
  {
    RtlpEcReadSkuUpdateManagementGroup((bool *)&v3);
  }
  return v3;
}
