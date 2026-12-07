/*
 * XREFs of UpdateInternalStatsOnFlush
 * Callers:
 *     LookUpTableFlushComplete
 *     LookUpTableFlushPartial
 * Callees:
 *     <none>
 */

void __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 296) > a2 || (v2 = *(_QWORD *)(a1 + 280)) == 0 )
    {
      v2 = *(_QWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 296) = a2;
    }
    if ( *(_DWORD *)(a1 + 292) < a2 )
    {
      *(_DWORD *)(a1 + 292) = a2;
    }
    *(_QWORD *)(a1 + 280) = v2 + 1;
    *(_QWORD *)(a1 + 272) += a2;
  }
}
