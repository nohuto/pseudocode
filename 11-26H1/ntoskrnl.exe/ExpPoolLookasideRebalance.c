/*
 * XREFs of ExpPoolLookasideRebalance
 * Callers:
 *     ExpPoolMgrRebalanceWorker
 * Callees:
 *     RtlpDynamicLookasideRebalance
 */

void __fastcall ExpPoolLookasideRebalance(__int64 a1)
{
  unsigned int i; // ebx
  __int64 *v3; // rcx

  for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
  {
    v3 = *(__int64 **)(*(_QWORD *)(a1 + 16LL * i + 80) + 56LL);
    if ( v3 )
    {
      RtlpDynamicLookasideRebalance(v3);
    }
  }
}
