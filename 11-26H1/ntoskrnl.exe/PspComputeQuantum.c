/*
 * XREFs of PspComputeQuantum
 * Callers:
 *     PsChangeQuantumTable
 *     PspComputeQuantumAndPriority
 * Callees:
 *     <none>
 */

char __fastcall PspComputeQuantum(__int64 a1, char a2)
{
  __int64 v2; // rcx

  if ( *(_BYTE *)(a1 + 839) == 1 )
  {
    return 6;
  }
  v2 = *(_QWORD *)(a1 + 672);
  if ( v2 && PspUseJobSchedulingClasses )
  {
    return *((_BYTE *)PspJobSchedulingClasses + *(unsigned int *)((*(_DWORD *)(v2 + 1060) < 0xAu ? 0x1E0 : 0) + v2 + 580));
  }
  else
  {
    return *((_BYTE *)&PspForegroundQuantum + (PsPrioritySeparation & (unsigned int)-(a2 != 0)));
  }
}
