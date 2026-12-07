/*
 * XREFs of PciKsrInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciGetDriverParameterDword
 *     PciKsrRestorePersistentContext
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
  result = KsrGetFirmwareInformation((__int64)&v4);
  if ( (int)result >= 0 )
  {
    v3 = 0LL;
    KsrEnumeratePersistedMemory((__int64)&GUID_PCI_KSR_CONTEXT, (__int64)PciKsrEnumeratePersistedMemory, (__int64)&v3);
    if ( v3 )
    {
      result = PciKsrRestorePersistentContext(v3);
      if ( (int)result < 0 )
      {
        return result;
      }
      PciKsrBoot = 1;
    }
    IoRegisterPlugPlayNotification(
      EventCategoryKernelSoftRestart,
      0,
      0LL,
      PciDriverObject,
      (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
      0LL,
      &PciKsrCallbackObject);
    if ( PciKsrBoot && (int)PciGetDriverParameterDword(L"KsrPriorityEnumerationEnabled", &v1) >= 0 && v1 )
    {
      PciKsrPriorityEnumerationEnabled = 1;
    }
    result = PciGetDriverParameterDword(L"KsrNicsAreVirtualizationInfra", &v2);
    if ( (int)result < 0 || (PciKsrNicsAreVirtualizationInfra = 0, v2) )
    {
      PciKsrNicsAreVirtualizationInfra = 1;
    }
  }
  return result;
}
