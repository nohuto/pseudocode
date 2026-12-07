/*
 * XREFs of PpmPerfSelectProcessorStates
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfSelectProcessorState
 */

void PpmPerfSelectProcessorStates()
{
  __int64 i; // rbx
  __int64 *v1; // rcx
  unsigned int j; // edi
  int v3; // eax

  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    v3 = *(_DWORD *)(i + 1440);
    if ( v3 != -1 )
    {
      *(_DWORD *)(i + 1440) = v3 + 1;
    }
    for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
    {
      v1 = *(__int64 **)(1224LL * j + *(_QWORD *)(i + 312));
      if ( v1 )
      {
        PpmPerfSelectProcessorState(v1);
      }
    }
  }
}
