/*
 * XREFs of HalpIommuUpdateRemappingDestination
 * Callers:
 *     HalpUpdateIrtDestinationId
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuUpdateRemappingDestination(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  ULONG_PTR *v4; // rbx
  __int64 v7; // rbp
  ULONG_PTR *v8; // rcx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-38h]

  v4 = (ULONG_PTR *)HalpIommuList;
  v7 = a2;
  while ( v4 != &HalpIommuList )
  {
    v8 = v4;
    v4 = (ULONG_PTR *)*v4;
    result = *((unsigned int *)v8 + 116);
    if ( (result & 0x40) != 0 )
    {
      LOBYTE(a2) = 1;
      LODWORD(v10) = a4;
      result = guard_dispatch_icall_no_overrides(v8[2], a2, v7, a3, v10);
    }
  }
  return result;
}
