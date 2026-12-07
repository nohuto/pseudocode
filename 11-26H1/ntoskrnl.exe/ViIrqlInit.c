/*
 * XREFs of ViIrqlInit
 * Callers:
 *     VfIrqlPluginEntry
 * Callees:
 *     ExAllocatePool3
 */

__int64 ViIrqlInit()
{
  _InterlockedExchange(&ViIrqlTrimAndLog, 1);
  if ( !ViTrackIrqlQueue )
  {
    ViTrackIrqlQueue = ExAllocatePool3(
                         POOL_FLAG_NON_PAGED,
                         (unsigned int)(56 * ViTrackIrqlQueueLength),
                         'lqrI',
                         &VfExtendedParameters,
                         1u);
    if ( !ViTrackIrqlQueue )
    {
      return 3221225495LL;
    }
  }
  if ( VfKeCriticalRegionTraces )
  {
    return 0LL;
  }
  VfKeCriticalRegionTraces = ExAllocatePool3(
                               POOL_FLAG_NON_PAGED,
                               (unsigned int)(80 * VfKeCriticalRegionTracesLength),
                               'RCfV',
                               &VfExtendedParameters,
                               1u);
  return VfKeCriticalRegionTraces == 0LL ? 0xC0000017 : 0;
}
