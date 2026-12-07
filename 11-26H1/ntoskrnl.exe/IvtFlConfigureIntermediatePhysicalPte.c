/*
 * XREFs of IvtFlConfigureIntermediatePhysicalPte
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IvtFlConfigureIntermediatePhysicalPte(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  char result; // al

  if ( *a1 )
  {
    return 0;
  }
  result = 1;
  *a1 = a3 ^ (a3 ^ ((-(__int64)(HalpIommuPageTableCacheCoherent != 0) & 0xFFFFFFFFFFFFFFA0uLL) - 0x7FFFFFFFFFFFFF9ALL)) & 0xFFF0000000000FFFuLL | 1;
  return result;
}
