/*
 * XREFs of HalpHsaAllocateReservedDomainList
 * Callers:
 *     HalpIommuProcessIvhdEntry
 * Callees:
 *     ExtEnvAllocateMemory
 */

__int64 __fastcall HalpHsaAllocateReservedDomainList(__int64 a1, int a2, unsigned int a3)
{
  unsigned int **v4; // rdi
  int Memory; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // edx
  __int64 v9; // rcx

  v4 = (unsigned int **)(a1 + 216);
  Memory = ExtEnvAllocateMemory(a1, (16 * a3) | 8, (_QWORD *)(a1 + 216));
  if ( Memory >= 0 )
  {
    v7 = 0;
    for ( **v4 = a3; v7 < a3; (*v4)[4 * v9 + 2] = v8 )
    {
      v8 = v7 + a2;
      v9 = v7++;
    }
  }
  return (unsigned int)Memory;
}
