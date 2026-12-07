/*
 * XREFs of PpmPerfSelectDomainStates
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfSelectDomainState
 */

void PpmPerfSelectDomainStates()
{
  __int64 i; // rbx

  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    if ( PpmPerfSelectDomainState(i) )
    {
      *(_BYTE *)(i + 1445) = 1;
    }
  }
}
