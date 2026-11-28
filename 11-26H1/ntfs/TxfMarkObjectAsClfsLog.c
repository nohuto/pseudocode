/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x140262EDC
 * Callers:
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsFreeFcbUsnRecord @ 0x14018D670 (NtfsFreeFcbUsnRecord.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  __int16 v8; // ax
  __int64 v10; // rbx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 256) == 128;
  v5 = *(_QWORD *)(a2 + 184);
  v11 = v5;
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x288D7Eu);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2657662LL);
  }
  v8 = *(_WORD *)(a2 + 460);
  if ( (v8 & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x288D8Du);
    NtfsRaiseStatusInternal(a1, 3222863934LL, 0LL, 0LL, 2657677LL);
  }
  if ( (_BYTE)v8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000025F, 0x288D97u);
    NtfsRaiseStatusInternal(a1, 3221226079LL, 0LL, 0LL, 2657687LL);
  }
  if ( (*(_DWORD *)(a2 + 512) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 296) )
    {
      NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v5);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      v10 = *(_QWORD *)(v5 + 224);
      *(_QWORD *)(v5 + 224) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( v10 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), v10);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      NtfsFreeFcbUsnRecord(a1, &v11);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 512) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 320) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 320) + 16LL) + 6248LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 96) + 268LL));
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x10000u);
    NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  return SetFlagInterlocked((unsigned int *)(a3 + 4), 0x100u);
}
