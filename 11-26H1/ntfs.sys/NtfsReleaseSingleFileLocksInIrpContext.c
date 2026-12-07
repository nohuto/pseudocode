/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext
 * Callers:
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 * Callees:
 *     NtfsReleaseRangeInternal
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // r14
  __int64 v4; // rbp
  __int64 v5; // r15
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  v2 = (__int64 *)(a1 + 48);
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      if ( *(_WORD *)v5 == 1794 )
      {
        v6 = *v2;
      }
      else
      {
        v6 = *(_QWORD *)(v5 + 184);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      if ( *(_QWORD *)(a1 + 48) == v5 )
      {
        *(_QWORD *)(a1 + 48) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 56) == v5 )
      {
        *(_QWORD *)(a1 + 56) = 0LL;
      }
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    FsRtlReleaseEofLock(v1 + 120, v1 + 160);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    NtfsReleaseRangeInternal((int *)(a1 + 72));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
