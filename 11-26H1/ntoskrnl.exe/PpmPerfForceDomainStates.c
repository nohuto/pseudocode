/*
 * XREFs of PpmPerfForceDomainStates
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PpmPerfForceDomainStates()
{
  __int64 i; // rdx
  __int64 v1; // rax
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int64 result; // rax

  for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 1445) )
    {
      v2 = 0;
      for ( *(_BYTE *)(i + 1444) = 1; v2 < *(_DWORD *)(i + 296); *(_BYTE *)(result + v3 + 168) = 1 )
      {
        v1 = v2++;
        v3 = 1224 * v1;
        result = *(_QWORD *)(i + 312);
      }
    }
  }
  return result;
}
