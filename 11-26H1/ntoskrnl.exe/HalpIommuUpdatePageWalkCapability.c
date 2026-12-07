/*
 * XREFs of HalpIommuUpdatePageWalkCapability
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     <none>
 */

ULONG_PTR *HalpIommuUpdatePageWalkCapability()
{
  ULONG_PTR v0; // rdx
  ULONG_PTR *result; // rax

  v0 = HalpIommuList;
  HalpIommuPageTableCacheCoherent = 1;
  while ( 1 )
  {
    result = &HalpIommuList;
    if ( (ULONG_PTR *)v0 == &HalpIommuList )
    {
      break;
    }
    result = (ULONG_PTR *)*(unsigned int *)(v0 + 464);
    LOBYTE(result) = (*(_DWORD *)(v0 + 464) & 0x180) == 0 || (*(_DWORD *)(v0 + 464) & 0x800) != 0;
    if ( !(_BYTE)result )
    {
      HalpIommuPageTableCacheCoherent = 0;
      return result;
    }
    v0 = *(_QWORD *)v0;
  }
  return result;
}
