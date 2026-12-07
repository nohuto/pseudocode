/*
 * XREFs of Feature_MSRC100019_58525777__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_MSRC100019_58525777__private_IsEnabledFallback
 */

__int64 Feature_MSRC100019_58525777__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC100019_58525777__private_featureState & 2) != 0 )
  {
    return Feature_MSRC100019_58525777__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC100019_58525777__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC100019_58525777__private_featureState,
             0);
  }
}
