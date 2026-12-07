/*
 * XREFs of WheapResetPolicyDefaults
 * Callers:
 *     WheapWmiExecutePolicyManagementMethod
 * Callees:
 *     RtlDeleteRegistryValue
 */

__int64 WheapResetPolicyDefaults()
{
  __int64 i; // rbx

  for ( i = 0LL; i != 22; ++i )
  {
    RtlDeleteRegistryValue(2u, L"WHEA\\Policy", (&WheaRegPolicyTable)[4 * i]);
  }
  return 0LL;
}
