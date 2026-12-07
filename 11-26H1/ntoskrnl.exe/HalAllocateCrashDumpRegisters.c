/*
 * XREFs of HalAllocateCrashDumpRegisters
 * Callers:
 *     DifHalAllocateCrashDumpRegistersWrapper
 * Callees:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 *     HalpDmaExtractFromVerifierShadowAdapter
 */

PVOID __stdcall HalAllocateCrashDumpRegisters(PADAPTER_OBJECT AdapterObject, PULONG NumberOfMapRegisters)
{
  __int64 v3; // rax
  ULONG *v4; // rdx
  __int64 v5; // rbx
  ULONG v6; // eax
  __int64 v7; // rcx
  PVOID result; // rax
  __int64 MapRegistersAtHighLevel; // rax
  int v10; // edx
  __int64 v11; // rcx

  v3 = HalpDmaExtractFromVerifierShadowAdapter((__int64)AdapterObject);
  v5 = v3;
  if ( *(_BYTE *)(v3 + 440) || !*(_BYTE *)(v3 + 445) )
  {
    if ( HalpDmaHibernateRegisterPhase == 1 )
    {
      v7 = 2LL * (unsigned int)HalpDmaHibernatePhase1RegisterSetIndex++;
      *NumberOfMapRegisters = *((_DWORD *)&HalpDmaHibernateRegisterSets + 2 * v7 + 2);
      result = (PVOID)*((_QWORD *)&HalpDmaHibernateRegisterSets + v7);
      *(_QWORD *)(v5 + 240) = result;
      *(_DWORD *)(v5 + 248) = *NumberOfMapRegisters;
      return result;
    }
    if ( *v4 > *(_DWORD *)(v3 + 232) )
    {
      *(_DWORD *)(v3 + 248) = 0;
      result = 0LL;
      *v4 = 0;
      return result;
    }
    MapRegistersAtHighLevel = HalpDmaAllocateMapRegistersAtHighLevel(v3, v4);
    *(_QWORD *)(v5 + 240) = MapRegistersAtHighLevel;
    if ( MapRegistersAtHighLevel )
    {
      v10 = HalpDmaHibernateRegisterSetIndex;
      if ( (unsigned int)HalpDmaHibernateRegisterSetIndex < 4 )
      {
        v11 = 2LL * (unsigned int)HalpDmaHibernateRegisterSetIndex;
        *((_QWORD *)&HalpDmaHibernateRegisterSets + v11) = MapRegistersAtHighLevel;
        *((_DWORD *)&HalpDmaHibernateRegisterSets + 2 * v11 + 2) = *NumberOfMapRegisters;
        HalpDmaHibernateRegisterSetIndex = v10 + 1;
      }
    }
    else
    {
      *NumberOfMapRegisters = 0;
    }
    v6 = *NumberOfMapRegisters;
  }
  else
  {
    *(_QWORD *)(v3 + 240) = 0LL;
    v6 = 0;
  }
  *(_DWORD *)(v5 + 248) = v6;
  result = *(PVOID *)(v5 + 240);
  HalpDmaHibernateAdapter = (PVOID)v5;
  return result;
}
