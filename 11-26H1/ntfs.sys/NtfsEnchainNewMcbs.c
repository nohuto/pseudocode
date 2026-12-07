/*
 * XREFs of NtfsEnchainNewMcbs
 * Callers:
 *     NtfsGrowMcbArray
 *     NtfsInsertNewRange
 *     NtfsMcbCleanupLruQueue
 *     NtfsMoveMcb
 *     NtfsUnloadMcbEntry
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _WORD *v2; // rax
  _QWORD *v3; // rax

  result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  for ( i = &result->Next; result; i = &result->Next )
  {
    v2 = (_WORD *)i[3];
    if ( v2[5] != 1 || (*(_DWORD *)(*(_QWORD *)v2 + 512LL) & 0x400000) != 0 )
    {
      i[1] = 0LL;
    }
    else
    {
      i[2] = SharedUserData.TickCountQuad;
      v3 = (_QWORD *)qword_140099128;
      if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
      {
        __fastfail(3u);
      }
      ++NtfsMcbCurrentLevel;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      *v3 = i;
      qword_140099128 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
