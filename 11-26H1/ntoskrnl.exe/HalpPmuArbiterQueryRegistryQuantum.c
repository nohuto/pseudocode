/*
 * XREFs of HalpPmuArbiterQueryRegistryQuantum
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     MmGetSystemRoutineAddress
 *     RtlInitUnicodeString
 */

__int64 HalpPmuArbiterQueryRegistryQuantum()
{
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v2[8]; // [rsp+40h] [rbp-19h] BYREF
  int v3; // [rsp+48h] [rbp-11h]
  const wchar_t *v4; // [rsp+50h] [rbp-9h]
  unsigned int *v5; // [rsp+58h] [rbp-1h]
  int v6; // [rsp+60h] [rbp+7h]
  unsigned int v7; // [rsp+C0h] [rbp+67h] BYREF

  v7 = 0;
  memset_0(v2, 0, 0x70uLL);
  v3 = 288;
  v4 = L"ArbiterQuantumInMs";
  v6 = 0x4000000;
  v5 = &v7;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
  MmGetSystemRoutineAddress(&DestinationString);
  result = guard_dispatch_icall_no_overrides(2LL, L"HAL\\PMU", v2);
  if ( (int)result >= 0 )
  {
    result = v7;
    if ( v7 )
    {
      dword_140FBD4C0 = v7;
    }
  }
  return result;
}
