/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C0006468
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     OpenAttributesForRestart @ 0x1C0196580 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0006568 (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 i; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rsi

  ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  v6 = a2;
  for ( i = a3; v6 < (__int64)(a2 + a3); i -= v12 )
  {
    v9 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v6);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = *(_QWORD *)(v9 + v10 + 16);
    v12 = *(_QWORD *)(v9 + v10 + 8) - v6 + 1;
    if ( !v11 || *(_QWORD *)(v9 + v10 + 8) - v6 == -1 )
      break;
    if ( v12 > i )
      v12 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 32), v8 - *(_QWORD *)(v9 + v10), v12) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933282LL);
      ExRaiseStatus(-1073741670);
    }
    v6 += v12;
  }
  return ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
}
