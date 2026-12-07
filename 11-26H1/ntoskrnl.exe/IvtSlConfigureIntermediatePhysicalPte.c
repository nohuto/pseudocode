/*
 * XREFs of IvtSlConfigureIntermediatePhysicalPte
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IvtSlConfigureIntermediatePhysicalPte(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  char result; // al
  int i; // ecx
  __int64 v7; // rax

  v3 = *a1;
  if ( *a1 )
  {
    return 0;
  }
  for ( i = 0; i < 2; ++i )
  {
    v7 = (unsigned int)i;
    v3 |= v7 + 1;
  }
  result = 1;
  *a1 = a3 ^ (a3 ^ v3) & 0xFFF0000000000FFFuLL;
  return result;
}
