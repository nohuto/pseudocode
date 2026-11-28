/*
 * XREFs of USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x180008F60 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x180020E80 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x180021B20 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x180022030 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180022590 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002D130 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003F370 (USBPORT_AsyncTimerDpc.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER USBPort_GetTimeStampInMicroSeconds()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)((1000000LL * result.LowPart
                          + ((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                         / PerformanceFrequency.QuadPart
                         + ((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32));
  return result;
}
