/*
 * XREFs of GetRdtResourcePrioritizationRegister
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall GetRdtResourcePrioritizationRegister(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r9d
  char v3; // r10
  unsigned int *v4; // r8
  __int64 v5; // rcx

  v2 = 0;
  *a2 = 0LL;
  v3 = 0;
  v4 = *(unsigned int **)(a1 + 536);
  if ( v4 && *v4 )
  {
    while ( v2 < *v4 )
    {
      v5 = 26LL * v2;
      if ( LOBYTE(v4[v5 + 22]) == 127 && *(_QWORD *)&v4[v5 + 23] == 3215LL && BYTE2(v4[v5 + 22]) == 32 )
      {
        v3 = 1;
        *a2 = &v4[v5 + 2];
        return v3;
      }
      ++v2;
    }
  }
  return v3;
}
