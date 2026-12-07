/*
 * XREFs of HalpIommuInterruptRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char HalpIommuInterruptRoutine()
{
  ULONG_PTR *v0; // rbx
  unsigned int v1; // edi
  char v2; // si
  ULONG_PTR *v3; // rcx
  int v4; // eax

  v0 = (ULONG_PTR *)HalpIommuList;
  v1 = 0;
  v2 = 0;
  while ( v0 != &HalpIommuList )
  {
    v3 = v0;
    v0 = (ULONG_PTR *)*v0;
    v4 = *((_DWORD *)v3 + 116);
    if ( (v4 & 0x20) != 0 || (v4 & 0x180) != 0 )
    {
      if ( (unsigned __int8)guard_dispatch_icall_no_overrides(v3[2]) )
      {
        v2 = 1;
        guard_dispatch_icall_no_overrides(v1);
      }
    }
    ++v1;
  }
  return v2;
}
