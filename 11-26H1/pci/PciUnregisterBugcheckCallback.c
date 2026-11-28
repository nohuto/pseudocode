/*
 * XREFs of PciUnregisterBugcheckCallback @ 0x140030950
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( PciBugcheckCallbackRecord )
  {
    KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)PciBugcheckCallbackRecord);
    ExFreePoolWithTag(PciBugcheckCallbackRecord, 0x42696350u);
    PciBugcheckCallbackRecord = 0LL;
  }
}
