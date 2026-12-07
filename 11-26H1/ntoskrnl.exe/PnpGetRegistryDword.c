/*
 * XREFs of PnpGetRegistryDword
 * Callers:
 *     IopInitializePlugPlayServices
 *     PipDmgGetDeviceDmarRegistryValue
 *     PipDmgGetDriverDmarCompatLevel
 *     PiUEventProcessRegistry
 *     PnpQueryWatchdogTimeoutConfiguration
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PnpValidateRegistryDword
 */

__int64 __fastcall PnpGetRegistryDword(void *a1, const WCHAR *a2, _DWORD *a3)
{
  NTSTATUS RegistryValue; // eax
  unsigned int *v5; // rcx
  unsigned int v6; // ebx
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  P = 0LL;
  RegistryValue = IopGetRegistryValue(a1, a2, 0, &P);
  v5 = (unsigned int *)P;
  v6 = RegistryValue;
  if ( RegistryValue >= 0 )
  {
    if ( PnpValidateRegistryDword((__int64)P) )
    {
      *a3 = *(unsigned int *)((char *)v5 + v5[2]);
    }
    else
    {
      v6 = -1073741271;
    }
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return v6;
}
