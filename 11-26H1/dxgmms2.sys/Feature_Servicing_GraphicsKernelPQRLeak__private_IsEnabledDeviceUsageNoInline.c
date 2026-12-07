/*
 * XREFs of Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiFreeQueuePacket
 *     VidSchSubmitWaitToHwQueue
 * Callees:
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledFallback
 */

__int64 Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_GraphicsKernelPQRLeak__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_GraphicsKernelPQRLeak__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_GraphicsKernelPQRLeak__private_featureState,
             3);
  }
}
