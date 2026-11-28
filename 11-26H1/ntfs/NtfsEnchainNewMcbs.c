/*
 * XREFs of NtfsEnchainNewMcbs @ 0x14000AB58
 * Callers:
 *     NtfsInsertNewRange @ 0x140009FCC (NtfsInsertNewRange.c)
 *     NtfsUnloadMcbEntry @ 0x14000A75C (NtfsUnloadMcbEntry.c)
 *     NtfsGrowMcbArray @ 0x14000A868 (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x14000AC20 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMoveMcb @ 0x14004AB24 (NtfsMoveMcb.c)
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
      i[2] = MEMORY[0xFFFFF78000000320];
      v3 = (_QWORD *)qword_140099128;
      if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
        __fastfail(3u);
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
