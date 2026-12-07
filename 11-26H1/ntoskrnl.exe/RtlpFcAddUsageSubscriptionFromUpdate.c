/*
 * XREFs of RtlpFcAddUsageSubscriptionFromUpdate
 * Callers:
 *     RtlpFcUpdateUsageTriggers
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcAddUsageSubscriptionFromUpdate(__int64 a1, _DWORD *a2, __int64 *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 result; // rax

  v4 = 0LL;
  if ( !*(_DWORD *)a1 )
  {
    v5 = *a3;
    *(_DWORD *)v5 = *(_DWORD *)(a1 + 4);
    *(_WORD *)(v5 + 4) = *(_WORD *)(a1 + 8);
    *(_WORD *)(v5 + 6) = *(_WORD *)(a1 + 10);
    do
    {
      *(_DWORD *)(v5 + 4 * v4 + 8) = *(_DWORD *)(a1 + 4 * v4 + 12);
      ++v4;
    }
    while ( v4 != 2 );
    ++*a2;
    result = v5 + 16;
    *a3 = v5 + 16;
  }
  return result;
}
