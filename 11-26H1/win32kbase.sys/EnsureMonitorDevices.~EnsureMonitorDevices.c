/*
 * XREFs of ??1EnsureMonitorDevices@@QEAA@XZ
 * Callers:
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvCreatePhysicalMonitorObjects
 *     DrvEnumDisplayDevices
 *     DrvGetMonitorPhysicalDimensions
 *     DrvGetSuggestedPhysicalMonitorArraySize
 *     DrvPVPGetFirstActiveMonitor
 *     DrvUpdateDisplayDriverParameters
 *     PruneModesByDisplayDeviceCaps
 * Callees:
 *     <none>
 */

void __fastcall EnsureMonitorDevices::~EnsureMonitorDevices(EnsureMonitorDevices *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
