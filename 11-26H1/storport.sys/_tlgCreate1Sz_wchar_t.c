/*
 * XREFs of _tlgCreate1Sz_wchar_t
 * Callers:
 *     NvmeAdapterCompleteInitialization
 *     NvmeAdapterRequestComplete
 *     NvmeAdapterRequestDirectComplete
 *     NvmeAdapterSurpriseRemovalIrp
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     NvmeNamespaceStartDeviceIrp
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterRequestComplete
 *     RaidAdapterSurpriseRemovalIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitStartDeviceIrp
 *     StorpLogPhysicalTopologyInfo
 *     StorpMarkDeviceFailed
 *     StorpMeasuresMiniportEventAdapter
 *     StorpMeasuresMiniportEventUnit
 *     StorpTelemetryAdapterNvmeHealthCriticalInfo
 *     StorpTelemetryAdapterNvmeHealthInfo
 *     StorpTelemetryLogNvmeNamespaceErrorDataCriticalData
 *     StorpTelemetryLogNvmeNamespaceErrorDataMeasures
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 *     StorpTelemetryLogUnitErrorDataCriticalData
 *     StorpTelemetryLogUnitErrorDataMeasures
 *     StorpTelemetryLogUnitPerfDataCriticalData
 *     StorpTelemetryLogUnitPerfDataMeasures
 *     StorpTelemetryLogUnitQosDataMeasures
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetryMiniportEventAdapter
 *     StorpTelemetryMiniportEventUnit
 *     StorpTelemetryMiniportEventWStr
 *     StorpTelemetryMiniportLogError
 *     StorpTelemetryNvmeControllerHealthCriticalInfo
 *     StorpTelemetryNvmeControllerHealthInfo
 *     StorpTelemetryNvmeHealthCriticalInfo
 *     StorpTelemetryNvmeHealthInfo
 *     StorpTelemetryNvmeLogNamespacePerfDataCriticalData
 *     StorpTelemetryNvmeLogNamespacePerfDataMeasures
 *     StorpTelemetrySendAdapterDlrmStatistics
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorpTelemetrySendAdapterUfsHealthInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const wchar_t *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( a2[v2] );
    result = (unsigned int)(2 * v2 + 2);
  }
  else
  {
    a2 = &word_140156EDC;
    result = 2LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
