/*
 * XREFs of ??0?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x1800B0A00
 * Callers:
 *     sub_180001130 @ 0x180001130 (sub_180001130.c)
 * Callees:
 *     <none>
 */

HDPA *CDPANewMem<CDeviceEventInfo>::CDPANewMem<CDeviceEventInfo>()
{
  CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0LL;
  return &CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
}
