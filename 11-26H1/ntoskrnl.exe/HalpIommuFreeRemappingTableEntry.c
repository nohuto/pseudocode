/*
 * XREFs of HalpIommuFreeRemappingTableEntry
 * Callers:
 *     HalpIrtFreeIndex
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuFreeRemappingTableEntry(unsigned int a1, unsigned int a2)
{
  ULONG_PTR *v2; // rbx
  unsigned int v5; // r8d
  ULONG_PTR *v6; // rcx

  v2 = (ULONG_PTR *)HalpIommuList;
  v5 = 0;
  while ( v2 != &HalpIommuList )
  {
    v6 = v2;
    v2 = (ULONG_PTR *)*v2;
    if ( (v6[58] & 0x40) != 0 )
    {
      if ( v6[21] )
      {
        v5 = guard_dispatch_icall_no_overrides(v6[2], a1, a2);
        if ( v5 != -1073741594 )
        {
          break;
        }
      }
    }
  }
  return v5;
}
