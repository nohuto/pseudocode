/*
 * XREFs of NtfsEnchainNewMcbs @ 0x1C0004C9C
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0004F58 (NtfsUninitializeNtfsMcb.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsInsertNewRange @ 0x1C0020EB8 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0021264 (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0025710 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMoveMcb @ 0x1C0039D38 (NtfsMoveMcb.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _DWORD *v2; // rcx
  PVOID **v3; // rax

  result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  for ( i = &result->Next; result; i = &result->Next )
  {
    v2 = (_DWORD *)i[2];
    if ( v2[2] != 1 || (*(_DWORD *)(*(_QWORD *)v2 + 496LL) & 0x400000) != 0 )
    {
      i[1] = 0LL;
    }
    else
    {
      v3 = (PVOID **)qword_1C00708E8;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      if ( *v3 != &NtfsMcbLruQueue )
        __fastfail(3u);
      ++NtfsMcbCurrentLevel;
      *v3 = (PVOID *)i;
      qword_1C00708E8 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
