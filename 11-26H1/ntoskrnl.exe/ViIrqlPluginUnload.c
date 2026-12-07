/*
 * XREFs of ViIrqlPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void ViIrqlPluginUnload()
{
  _InterlockedExchange(&ViIrqlTrimAndLog, 0);
  if ( ViTrackIrqlQueue )
  {
    ExFreePoolWithTag(ViTrackIrqlQueue, 'lqrI');
    ViTrackIrqlQueue = 0LL;
    ViTrackIrqlIndex = 0;
    ViKeTrackIrqlDisabled = 0;
    ViTrackIrqlActiveCount = 0;
  }
  if ( VfKeCriticalRegionTraces )
  {
    ExFreePoolWithTag(VfKeCriticalRegionTraces, 'RCfV');
    VfKeCriticalRegionTraces = 0LL;
    VfKeCriticalRegionTraceActiveCount = 0;
    VfKeCriticalRegionTracesIndex = 0;
  }
}
