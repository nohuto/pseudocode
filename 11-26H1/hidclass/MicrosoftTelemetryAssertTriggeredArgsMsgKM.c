/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpProcessInterruptReport @ 0x180003590 (HidpProcessInterruptReport.c)
 *     HidpIrpMajorRead @ 0x1800061C0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpCollectionFreeUnreadReports @ 0x18001D1D4 (HidpCollectionFreeUnreadReports.c)
 *     AllCollectionPDOsInitialized @ 0x180022358 (AllCollectionPDOsInitialized.c)
 *     AllCollectionPDOsRemoved @ 0x1800225C0 (AllCollectionPDOsRemoved.c)
 *     HIDSM_LogUnhandledEvent @ 0x1800267C8 (HIDSM_LogUnhandledEvent.c)
 *     HIDSM_CheckingIfShouldDoFullTransientDx @ 0x180026B00 (HIDSM_CheckingIfShouldDoFullTransientDx.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003EA04 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18001DE58 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, (unsigned int)"HidClass", a2, a3, a4);
}
