/*
 * XREFs of FsRtlFreeTunnelNode
 * Callers:
 *     FsRtlPruneTunnelCache
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 */

void __fastcall FsRtlFreeTunnelNode(_QWORD *Entry, __int64 *a2)
{
  __int64 v2; // r8

  if ( a2 )
  {
    v2 = *a2;
    if ( *(__int64 **)(*a2 + 8) != a2 )
    {
      __fastfail(3u);
    }
    Entry[4] = a2;
    Entry[3] = v2;
    *(_QWORD *)(v2 + 8) = Entry + 3;
    *a2 = (__int64)(Entry + 3);
  }
  else if ( (Entry[7] & 1) != 0 )
  {
    ExFreePoolWithTag(Entry, 0);
  }
  else
  {
    ExFreeToPagedLookasideList(&TunnelLookasideList, Entry);
  }
}
