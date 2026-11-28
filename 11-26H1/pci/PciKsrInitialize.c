/*
 * XREFs of PciKsrInitialize @ 0x1400AF550
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciGetDriverParameterDword @ 0x14003C660 (PciGetDriverParameterDword.c)
 *     PciKsrRestorePersistentContext @ 0x1400AF674 (PciKsrRestorePersistentContext.c)
 */

__int64 PciKsrInitialize()
{
  __int64 result; // rax
  int v1; // [rsp+50h] [rbp+8h] BYREF
  int v2; // [rsp+58h] [rbp+10h] BYREF
  __int64 v3; // [rsp+60h] [rbp+18h] BYREF
  __int64 v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  v1 = 0;
  v2 = 0;
  PciKsrShutdownContext = 0LL;
  result = KsrGetFirmwareInformation(&v4);
  if ( (int)result >= 0 )
  {
    v3 = 0LL;
    KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v3);
    if ( v3 )
    {
      result = PciKsrRestorePersistentContext();
      if ( (int)result < 0 )
        return result;
      PciKsrBoot = 1;
    }
    IoRegisterPlugPlayNotification(
      (IO_NOTIFICATION_EVENT_CATEGORY)4,
      0,
      0LL,
      (PDRIVER_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
      (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
      0LL,
      &PciKsrCallbackObject);
    if ( PciKsrBoot && (int)PciGetDriverParameterDword(L"KsrPriorityEnumerationEnabled", &v1) >= 0 && v1 )
      PciKsrPriorityEnumerationEnabled = 1;
    result = PciGetDriverParameterDword(L"KsrNicsAreVirtualizationInfra", &v2);
    if ( (int)result < 0 || (PciKsrNicsAreVirtualizationInfra = 0, v2) )
      PciKsrNicsAreVirtualizationInfra = 1;
  }
  return result;
}
