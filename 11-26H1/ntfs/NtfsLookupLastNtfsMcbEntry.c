/*
 * XREFs of NtfsLookupLastNtfsMcbEntry @ 0x140024C20
 * Callers:
 *     NtfsInitializeMftZone @ 0x1401396C8 (NtfsInitializeMftZone.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupLastNtfsMcbEntry(__int64 a1, LONGLONG *a2, LONGLONG *a3)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbp

  v6 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v7 = v6;
  v8 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1));
  v9 = v8[2];
  if ( v9 )
  {
    v10 = *v8;
    if ( FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v9 + 40), a2, a3) )
    {
      *a2 += v10;
    }
    else
    {
      *a2 = *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1) + *(_QWORD *)(a1 + 24) + 8);
      *a3 = -1LL;
    }
    ExReleaseAutoExpandPushLockShared(v7, 0LL);
    return 1;
  }
  else
  {
    *a3 = -1LL;
    ExReleaseAutoExpandPushLockShared(v6, 0LL);
    return 0;
  }
}
