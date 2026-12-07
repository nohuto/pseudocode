/*
 * XREFs of Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledFallback
 */

__int64 Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DeliverActivationDespiteStuckSysPeek__private_featureState & 0x10) != 0 )
  {
    return Feature_DeliverActivationDespiteStuckSysPeek__private_featureState & 1;
  }
  else
  {
    return Feature_DeliverActivationDespiteStuckSysPeek__private_IsEnabledFallback(
             (unsigned int)Feature_DeliverActivationDespiteStuckSysPeek__private_featureState,
             3);
  }
}
