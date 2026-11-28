/*
 * XREFs of ExpressBridgeDisableInterrupts @ 0x14000D3E8
 * Callers:
 *     PciBusPowerDown @ 0x14000D340 (PciBusPowerDown.c)
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     ExpressBridgeStop @ 0x14007DBF4 (ExpressBridgeStop.c)
 *     PciBus_SurpriseRemoval @ 0x140092620 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     ExpressRootPortDisableInterrupts @ 0x14000FE70 (ExpressRootPortDisableInterrupts.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140027A8C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140027C34 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x14003687C (ExpressDownstreamSwitchPortDisableInterrupts.c)
 */

void __fastcall ExpressBridgeDisableInterrupts(_DWORD *a1)
{
  char v1; // bl
  __int64 v2; // [rsp+30h] [rbp+8h]

  v1 = 0;
  if ( *a1 == 4 )
  {
    ExpressRootPortDisableInterrupts();
  }
  else
  {
    if ( *a1 != 6 )
      goto LABEL_3;
    ExpressDownstreamSwitchPortDisableInterrupts();
  }
  v1 = 1;
LABEL_3:
  v2 = (unsigned int)Feature_Servicing_PciBridgeInterruptSync__private_featureState;
  if ( (Feature_Servicing_PciBridgeInterruptSync__private_featureState & 0x10) == 0 )
  {
    LODWORD(v2) = Feature_Servicing_PciBridgeInterruptSync__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      &Feature_Servicing_PciBridgeInterruptSync__private_descriptor,
      v2,
      3LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v2,
      3LL,
      &Feature_Servicing_PciBridgeInterruptSync__private_descriptor);
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( v1 )
      KeFlushQueuedDpcs();
  }
}
