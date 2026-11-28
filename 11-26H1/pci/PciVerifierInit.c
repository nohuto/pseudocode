/*
 * XREFs of PciVerifierInit @ 0x1400AF97C
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

int __fastcall PciVerifierInit(PDRIVER_OBJECT DriverObject)
{
  __int64 DispatchTable; // rax

  DispatchTable = VfQueryDispatchTable(6LL);
  PciVerifierRoutines = DispatchTable;
  if ( DispatchTable )
  {
    LODWORD(DispatchTable) = IoRegisterPlugPlayNotification(
                               EventCategoryHardwareProfileChange,
                               0,
                               0LL,
                               DriverObject,
                               (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciVerifierProfileChangeCallback,
                               0LL,
                               &PciVerifierNotificationHandle);
    if ( (int)DispatchTable >= 0 )
      PciVerifierRegistered = 1;
  }
  return DispatchTable;
}
