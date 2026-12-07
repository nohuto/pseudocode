/*
 * XREFs of HalpIommuInitializeDmaGuardPolicy
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     strstr
 */

__int64 __fastcall HalpIommuInitializeDmaGuardPolicy(__int64 a1)
{
  int v2; // ecx
  const char *v4; // rcx
  bool v5; // si
  char v6; // [rsp+38h] [rbp+10h] BYREF

  if ( HalpHvIommu && HalpHvCpuManager )
  {
    v6 = 0;
    if ( HalpPrebootMode )
    {
      HalpDmaGuardEnabled = 0;
      return 0;
    }
    else
    {
      v2 = guard_dispatch_icall_no_overrides((__int64)&v6);
      if ( v2 >= 0 )
      {
        HalpDmaGuardEnabled = v6;
        if ( v6 )
        {
          HalpIommuPolicy = 3;
          HalpIommuSecurityPolicy = 1;
        }
      }
    }
    return (unsigned int)v2;
  }
  else
  {
    if ( a1 )
    {
      v4 = *(const char **)(a1 + 216);
      v5 = 0;
      if ( v4 )
      {
        v5 = strstr(v4, "DMAGUARDPOLICY=ENABLE") != 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 240) + 2648LL) & 8) != 0 || v5 )
      {
        goto LABEL_15;
      }
    }
    if ( HalpIommuDmaGuardTableOptIn )
    {
LABEL_15:
      HalpIommuPolicy = 3;
      HalpIommuSecurityPolicy = 1;
    }
    return 0LL;
  }
}
