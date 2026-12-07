/*
 * XREFs of RtlpLookasideFree
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall RtlpLookasideFree(__int64 a1, _SLIST_ENTRY *a2)
{
  unsigned __int16 v2; // ax

  v2 = *(_WORD *)(a1 + 16);
  ++*(_DWORD *)(a1 + 28);
  if ( *(_WORD *)a1 >= v2 )
  {
    ++*(_DWORD *)(a1 + 32);
    return 0LL;
  }
  else
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)a1, a2);
    return 1LL;
  }
}
