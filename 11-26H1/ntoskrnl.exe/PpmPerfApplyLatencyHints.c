/*
 * XREFs of PpmPerfApplyLatencyHints
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfApplyLatencyHint
 */

unsigned __int64 PpmPerfApplyLatencyHints()
{
  __int64 i; // rbx
  unsigned __int64 result; // rax
  __int64 v2; // rcx
  unsigned int j; // edi

  if ( PpmCheckLatencyBoostActive )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        result = *(_QWORD *)(i + 312);
        v2 = *(_QWORD *)(1224LL * j + result);
        if ( v2 )
        {
          result = PpmPerfApplyLatencyHint(v2);
        }
      }
    }
  }
  return result;
}
