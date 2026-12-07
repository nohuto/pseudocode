/*
 * XREFs of HalpIvtFindReservedDomain
 * Callers:
 *     IvtGetBlockedDomain
 * Callees:
 *     <none>
 */

char *__fastcall HalpIvtFindReservedDomain(__int64 a1, int a2)
{
  unsigned int *v2; // r10
  __int64 v3; // r8
  unsigned int i; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = *(unsigned int **)(a1 + 352);
  v3 = 0LL;
  for ( i = 0; i < *v2; ++i )
  {
    v5 = 4LL * i;
    v6 = *(_QWORD *)&v2[v5 + 4];
    if ( **(_DWORD **)v6 == 1 && *(unsigned __int16 *)(*(_QWORD *)v6 + 12LL) == a2 )
    {
      return (char *)v2 + ((v5 * 4) | 8);
    }
  }
  return (char *)v3;
}
