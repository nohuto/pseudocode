/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0003A1C
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rbp
  _QWORD *v6; // rax

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (_QWORD *)(a1 + 40);
  v3 = a1;
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      NtfsReleasePagingResourcePriv(a1, *v2);
      v6 = (_QWORD *)(v3 + 40);
      a1 = 2LL;
      do
      {
        if ( *v6 == v5 )
          *v6 = 0LL;
        ++v6;
        --a1;
      }
      while ( a1 );
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    NtfsUnlockFsRtlHeader(v3, v1);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
}
