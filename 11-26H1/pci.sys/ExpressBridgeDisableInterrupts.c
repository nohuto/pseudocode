/*
 * XREFs of ExpressBridgeDisableInterrupts
 * Callers:
 *     ExpressBridgeStop
 *     PciBus_Remove
 *     PciBus_SurpriseRemoval
 *     PciBusPowerDown
 * Callees:
 *     ExpressDownstreamSwitchPortDisableInterrupts
 *     ExpressRootPortDisableInterrupts
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  char v1; // bl
  unsigned __int8 v2; // [rsp+30h] [rbp+8h]

  v1 = 0;
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts((__int64)a1);
  }
  else
  {
    if ( *a1 != 6 )
    {
      goto LABEL_3;
    }
    ExpressDownstreamSwitchPortDisableInterrupts((__int64)a1);
  }
  v1 = 1;
LABEL_3:
  if ( (Feature_Servicing_PciBridgeInterruptSync__private_featureState & 0x10) == 0 )
  {
    v2 = Feature_Servicing_PciBridgeInterruptSync__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Servicing_PciBridgeInterruptSync__private_descriptor,
      Feature_Servicing_PciBridgeInterruptSync__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v2,
      3,
      (__int64)&Feature_Servicing_PciBridgeInterruptSync__private_descriptor);
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( v1 )
    {
      KeFlushQueuedDpcs();
    }
  }
}
