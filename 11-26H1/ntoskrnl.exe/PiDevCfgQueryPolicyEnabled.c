/*
 * XREFs of PiDevCfgQueryPolicyEnabled
 * Callers:
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgReadDriverPolicy
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PnpValidateRegistryDword
 */

__int64 __fastcall PiDevCfgQueryPolicyEnabled(void *a1, const WCHAR *a2, bool *a3)
{
  NTSTATUS RegistryValue; // eax
  unsigned int *v5; // rcx
  unsigned int v6; // ebx
  int v7; // edx
  unsigned int *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v9 = 0LL;
  RegistryValue = IopGetRegistryValue(a1, a2, 0, &v9);
  v5 = v9;
  v6 = RegistryValue;
  if ( RegistryValue >= 0 )
  {
    if ( PnpValidateRegistryDword((__int64)v9) )
    {
      v7 = *(unsigned int *)((char *)v5 + v5[2]);
    }
    *a3 = v7 == 1;
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return v6;
}
