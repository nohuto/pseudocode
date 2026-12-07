/*
 * XREFs of MiCheckLargePagesExist
 * Callers:
 *     MiPerformOnDemandLargePageCoalesce
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiProcessLargeCoalesceCandidates
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCheckLargePagesExist(__int64 a1)
{
  int v1; // r8d
  int i; // edx

  v1 = 0;
LABEL_2:
  if ( v1 > *(_DWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 1 )
    {
      ++v1;
      goto LABEL_2;
    }
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 24)
                   + ((unsigned __int64)*(unsigned int *)(a1 + 8) << 10)
                   + 16 * (v1 + 44LL)
                   + 8LL * i) )
    {
      break;
    }
  }
  return 1LL;
}
