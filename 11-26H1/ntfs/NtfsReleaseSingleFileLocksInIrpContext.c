/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext @ 0x14000E760
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x14022D97C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 *v2; // r14
  __int64 v4; // rbp
  __int64 v5; // r15
  __int64 v6; // rcx

  v1 = a1[8];
  v2 = a1 + 6;
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      if ( *(_WORD *)v5 == 1794 )
        v6 = *v2;
      else
        v6 = *(_QWORD *)(v5 + 184);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      if ( a1[6] == v5 )
        a1[6] = 0LL;
      if ( a1[7] == v5 )
        a1[7] = 0LL;
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    a1[8] = 0LL;
    FsRtlReleaseEofLock(v1 + 120, v1 + 160);
    a1[8] = 0LL;
  }
  if ( a1[10] )
  {
    NtfsReleaseRangeInternal(a1 + 9);
    a1[10] = 0LL;
  }
}
