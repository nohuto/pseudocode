/*
 * XREFs of NtfsFreeRestartTable @ 0x140177C80
 * Callers:
 *     ReleaseRestartState @ 0x1400BC478 (ReleaseRestartState.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x14022CCEC (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14022CDF0 (NtfsInitializeRestartTable.c)
 *     PageUpdateAnalysis @ 0x14029F664 (PageUpdateAnalysis.c)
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
