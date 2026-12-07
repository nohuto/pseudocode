/*
 * XREFs of NtfsFreeRestartTable
 * Callers:
 *     InitializeRestartState
 *     NtfsCheckpointVolume
 *     NtfsDeleteVcb
 *     NtfsInitializeRestartTable
 *     NtfsUpdateOatVersion
 *     PageUpdateAnalysis
 *     ReleaseRestartState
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
