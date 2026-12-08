/*
 * XREFs of ?ConvertMonitorCapablitiesOrigin@@YAJW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@PEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callers:
 *     ?ConvertFrequencyRange@@YAJPEBU_FrequencyRangeDescriptor@@PEAU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     ?ParseDescriptorModes@MonitorModes@DxgMonitor@@AEAAJAEBUIMonitorDescriptor@2@@Z
 *     ?SerializeToBuffer@EdidMonitorDescriptor@DxgMonitor@@UEBAXPEAU_DMM_MONITORDESCRIPTORSET_SERIALIZATION@@I@Z
 *     ?TryGetDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA_NIAEAU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertMonitorCapablitiesOrigin(int a1, struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *a2)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 1:
      a2->Origin = D3DKMDT_MCO_DEFAULTMONITORPROFILE;
      return 0LL;
    case 2:
      a2->Origin = D3DKMDT_MCO_MONITORDESCRIPTOR;
      return 0LL;
    case 3:
      a2->Origin = D3DKMDT_MCO_MONITORDESCRIPTOR_REGISTRYOVERRIDE;
      return 0LL;
    case 4:
      a2->Origin = D3DKMDT_MCO_SPECIFICCAP_REGISTRYOVERRIDE;
      return 0LL;
  }
  WdLogSingleEntry1(2LL, a1);
  result = 3223192407LL;
  WdLogGlobalForLineNumber = 177;
  a2->Origin = D3DKMDT_MCO_UNINITIALIZED;
  return result;
}
