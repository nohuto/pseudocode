/*
 * XREFs of MiEstimateTimeToFillPfns
 * Callers:
 *     MiCreateDynamicPfns
 *     MiInitializeFastLargePagesMdlPfns
 * Callees:
 *     MiTimeToWriteMemory
 */

unsigned __int64 __fastcall MiEstimateTimeToFillPfns(unsigned int a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  __int64 v3; // r11
  unsigned __int8 ArchitecturalEfficiencyClass; // r9
  __int64 v5; // rax

  v2 = 48 * a2;
  v3 = *(_QWORD *)(56320LL * a1 + qword_140E38090 + 14192);
  if ( !v3 )
  {
    return v2 >> 11;
  }
  ArchitecturalEfficiencyClass = KeGetCurrentPrcb()->PowerState.ArchitecturalEfficiencyClass;
  v5 = 740LL;
  if ( ArchitecturalEfficiencyClass != 1 )
  {
    v5 = 1244LL;
  }
  if ( *(_DWORD *)(v5 + v3) )
  {
    return MiTimeToWriteMemory(a1, (unsigned int)(ArchitecturalEfficiencyClass != 1) + 1, 1, 0, v2);
  }
  else
  {
    return v2 >> 11;
  }
}
