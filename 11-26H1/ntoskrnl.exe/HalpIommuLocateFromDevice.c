/*
 * XREFs of HalpIommuLocateFromDevice
 * Callers:
 *     HalpIommuDmaRemappingCapable
 *     HalpQueryIommuReservedRegionInformation
 *     IommuCreateAtsDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuLocateFromDevice(__int64 a1, ULONG_PTR **a2, __int64 a3)
{
  ULONG_PTR *v3; // rbx
  __int64 result; // rax
  ULONG_PTR *v7; // rdi
  ULONG_PTR *i; // rbx

  v3 = (ULONG_PTR *)HalpIommuList;
  result = 3221226021LL;
  v7 = 0LL;
  while ( v3 != &HalpIommuList )
  {
    v7 = v3;
    if ( v3[26] )
    {
      result = guard_dispatch_icall_no_overrides(v3[2], a1, 0LL, 0LL);
      if ( (int)result >= 0 )
      {
        break;
      }
    }
    v3 = (ULONG_PTR *)*v3;
  }
  for ( i = (ULONG_PTR *)HalpIommuList; i != &HalpIommuList; i = (ULONG_PTR *)*i )
  {
    if ( (int)result >= 0 )
    {
      goto LABEL_13;
    }
    v7 = i;
    if ( i[26] )
    {
      LOBYTE(a3) = 1;
      result = guard_dispatch_icall_no_overrides(i[2], a1, a3, 0LL);
      if ( (int)result >= 0 )
      {
        goto LABEL_13;
      }
    }
  }
  if ( (int)result < 0 )
  {
    return result;
  }
LABEL_13:
  *a2 = v7;
  return result;
}
