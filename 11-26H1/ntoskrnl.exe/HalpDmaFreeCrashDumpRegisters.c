/*
 * XREFs of HalpDmaFreeCrashDumpRegisters
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFreeMapRegisters
 */

__int64 __fastcall HalpDmaFreeCrashDumpRegisters(unsigned int a1)
{
  unsigned int v1; // edx
  int v2; // ebx
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int i; // esi
  PVOID v6; // rcx

  if ( a1 )
  {
    for ( i = 0; i < HalpDmaHibernateRegisterSetIndex; ++i )
    {
      v6 = HalpDmaHibernateAdapter;
      *(_QWORD *)(*((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * i) + 56LL) = *((_QWORD *)&HalpDmaHibernateRegisterSets
                                                                               + 2 * i);
      result = HalpDmaFreeMapRegisters(
                 (__int64)v6,
                 *((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * i),
                 *((_DWORD *)&HalpDmaHibernateRegisterSets + 4 * i + 2));
    }
    HalpDmaHibernateAdapter = 0LL;
    v2 = 0;
    HalpDmaHibernateRegisterSetIndex = 0;
    HalpDmaHibernatePhase1RegisterSetIndex = 0;
  }
  else
  {
    v1 = HalpDmaHibernateRegisterSetIndex;
    v2 = 1;
    if ( HalpDmaHibernateRegisterSetIndex )
    {
      do
      {
        v3 = a1++;
        result = *((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * v3);
        *(_QWORD *)(result + 56) = result;
      }
      while ( a1 < v1 );
    }
  }
  HalpDmaHibernateRegisterPhase = v2;
  return result;
}
