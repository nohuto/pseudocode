/*
 * XREFs of DpiIsBrightnessInterface3Supported
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     <none>
 */

bool __fastcall DpiIsBrightnessInterface3Supported(__int64 a1)
{
  return *(_WORD *)(*(_QWORD *)(a1 + 64) + 4818LL) == 3;
}
