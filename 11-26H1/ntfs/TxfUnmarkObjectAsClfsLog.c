/*
 * XREFs of TxfUnmarkObjectAsClfsLog @ 0x140292DA4
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 */

void __fastcall TxfUnmarkObjectAsClfsLog(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  bool i; // zf
  __int64 v7; // rdx
  const signed __int32 *NextChildScb; // rax

  v2 = *(_QWORD *)(a1 + 184);
  ClearFlagInterlocked((unsigned int *)(a2 + 4), 256);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 480);
  for ( i = v5 == a1 + 480; ; i = a1 + 480 == v5 )
  {
    if ( !i )
      v4 = v5 - 40;
    if ( !v4 || (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
      break;
    v5 = *(_QWORD *)(v4 + 40);
    v4 = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
  if ( !v4 )
  {
    if ( *(_QWORD *)(v2 + 320) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 320) + 16LL) + 6248LL) )
    {
      if ( _bittest((const signed __int32 *)(a1 + 512), 0x16u) )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v2 + 96) + 268LL));
    }
    *(_DWORD *)(a1 + 512) &= ~0x400000u;
    v7 = 0LL;
    while ( 1 )
    {
      NextChildScb = (const signed __int32 *)NtfsGetNextChildScb(v2, v7, 0);
      v7 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( _bittest(NextChildScb + 128, 0x16u) )
        return;
    }
    *(_DWORD *)(v2 + 4) &= ~0x20000u;
  }
}
