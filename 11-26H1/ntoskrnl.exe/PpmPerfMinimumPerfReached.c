/*
 * XREFs of PpmPerfMinimumPerfReached
 * Callers:
 *     PpmCheckMakeupSkippedChecks
 * Callees:
 *     <none>
 */

char PpmPerfMinimumPerfReached()
{
  __int64 v0; // rdx
  char v1; // r9
  __int64 v2; // rbx
  unsigned int i; // r8d
  unsigned int v4; // r10d
  __int64 v5; // r11

  v0 = PpmPerfDomainHead;
  v1 = 1;
  while ( (__int64 *)v0 != &PpmPerfDomainHead )
  {
    v4 = *(_DWORD *)(v0 + 296);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v0 + 312);
      for ( i = 0; i < v4; ++i )
      {
        v2 = 1224LL * i;
        if ( *(_DWORD *)(v5 + v2 + 16) != 2 && *(_DWORD *)(v5 + v2 + 56) > *(_DWORD *)(v0 + 896) )
        {
          v1 = 0;
        }
      }
    }
    v0 = *(_QWORD *)v0;
  }
  return v1;
}
