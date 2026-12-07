/*
 * XREFs of Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmReclaimPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 * Callees:
 *     Feature_PeriodicTrimImprovements__private_IsEnabledFallback
 */

__int64 Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PeriodicTrimImprovements__private_featureState & 0x10) != 0 )
  {
    return Feature_PeriodicTrimImprovements__private_featureState & 1;
  }
  else
  {
    return Feature_PeriodicTrimImprovements__private_IsEnabledFallback(
             (unsigned int)Feature_PeriodicTrimImprovements__private_featureState,
             3);
  }
}
