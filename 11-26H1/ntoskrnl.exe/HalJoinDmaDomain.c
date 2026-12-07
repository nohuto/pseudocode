/*
 * XREFs of HalJoinDmaDomain
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateDomain
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaGetAdapterVersion
 *     HalpDmaIsDomainCompatible
 *     HalpDmaReferenceDomainObject
 */

__int64 __fastcall HalJoinDmaDomain(__int64 a1, __int64 *a2)
{
  char v4; // bp
  __int64 Domain; // rdi
  int v6; // ebx

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 3 && !*(_QWORD *)(a1 + 512) )
  {
    v4 = 0;
    if ( (unsigned __int64)a2 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      Domain = HalpDmaAllocateDomain(a1);
      if ( !Domain )
      {
        v6 = -1073741670;
        goto LABEL_17;
      }
      v6 = 0;
    }
    else
    {
      Domain = *a2;
      if ( !Domain || !HalpDmaIsDomainCompatible(a1, Domain) )
      {
        v6 = -1073741811;
        goto LABEL_17;
      }
      v6 = HalpDmaReferenceDomainObject(Domain);
      if ( v6 < 0 )
      {
LABEL_17:
        *(_QWORD *)(a1 + 512) = 0LL;
        if ( v4 )
        {
          HalpDmaDereferenceDomainObject((__int64 *)Domain);
        }
        return (unsigned int)v6;
      }
    }
    *(_QWORD *)(a1 + 512) = Domain;
    if ( !*(_DWORD *)(Domain + 48) )
    {
      return (unsigned int)v6;
    }
    v4 = 1;
    v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(Domain + 40), *(_QWORD *)(a1 + 544));
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(Domain + 48) != 3 )
      {
        return (unsigned int)v6;
      }
      v6 = guard_dispatch_icall_no_overrides(
             *(_QWORD *)(Domain + 40),
             *(unsigned int *)(a1 + 252),
             0LL,
             0LL,
             0LL,
             a1 + 560);
      if ( v6 >= 0 )
      {
        return (unsigned int)v6;
      }
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 544));
    }
    goto LABEL_17;
  }
  return 3221225485LL;
}
