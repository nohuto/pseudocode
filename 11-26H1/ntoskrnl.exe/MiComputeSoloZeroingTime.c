/*
 * XREFs of MiComputeSoloZeroingTime
 * Callers:
 *     MiQuantifyThreadWork
 * Callees:
 *     MiTimeToWriteMemory
 */

__int64 __fastcall MiComputeSoloZeroingTime(__int64 a1)
{
  __int64 v2; // r8
  int v3; // edi
  __int64 v4; // rax
  unsigned __int8 ArchitecturalEfficiencyClass; // cl
  __int64 v6; // rbp
  int i; // ebx
  __int64 v8; // rcx

  v2 = *(_QWORD *)(56320LL * *(unsigned int *)(a1 + 80) + qword_140E38090 + 14192);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = 0;
  if ( *(_DWORD *)(a1 + 400) )
  {
    v4 = 0LL;
  }
  else
  {
    ArchitecturalEfficiencyClass = KeGetCurrentPrcb()->PowerState.ArchitecturalEfficiencyClass;
    LOBYTE(v3) = ArchitecturalEfficiencyClass != 1;
    ++v3;
    v4 = (ArchitecturalEfficiencyClass != 1) + 1LL;
  }
  if ( !*(_DWORD *)(504 * v4 + v2 + 236) )
  {
    return 0LL;
  }
  v6 = 0LL;
  for ( i = 0; (unsigned int)i < 4; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8LL * i + 48);
    if ( v8 )
    {
      if ( i == 3 )
      {
        i = 1;
      }
      v6 += MiTimeToWriteMemory(*(_DWORD *)(a1 + 80), v3, i, 1, v8 << 12);
    }
  }
  return v6;
}
