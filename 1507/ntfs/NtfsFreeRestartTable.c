/*
 * XREFs of NtfsFreeRestartTable @ 0x1C00FE1CC
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00DC250 (NtfsInitializeRestartTable.c)
 *     ReleaseRestartState @ 0x1C011EEB8 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C012E404 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C0196A38 (PageUpdateAnalysis.c)
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeRestartTable(PERESOURCE Resource)
{
  _LIST_ENTRY *Flink; // rcx

  Flink = Resource[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 0);
    Resource[2].SystemResourcesList.Flink = 0LL;
  }
  if ( LOBYTE(Resource[2].SystemResourcesList.Blink) )
  {
    ExDeleteResourceLite(Resource);
    ExDeleteResourceLite(Resource + 1);
    LOBYTE(Resource[2].SystemResourcesList.Blink) = 0;
  }
}
