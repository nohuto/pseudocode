/*
 * XREFs of MiLargeCoalesceCandidatesExist
 * Callers:
 *     MiPerformOnDemandLargePageCoalesce
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiLargeCoalesceCandidatesExist(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  _BOOL8 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( a2 == 2 )
  {
    v4 = qword_140E38090 + 56320LL * *(unsigned int *)(a1 + 12);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 24);
  }
  v5 = a2;
  result = 0;
  if ( *(__int64 *)(v4 + 8LL * a2 + 56216) > 0 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(v6 + 4 * v5) != *(_DWORD *)(a1 + 12)
      || *(_QWORD *)(v2 + 8 * v5 + 56240) > *(_QWORD *)(v6 + 8 * v5 + 16) )
    {
      return 1;
    }
  }
  return result;
}
