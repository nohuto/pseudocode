/*
 * XREFs of PciRegisterBugcheckCallback @ 0x1400308AC
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciRegisterBugcheckCallback()
{
  __int64 result; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *Pool2; // rax

  if ( PciCfgManagedBySecurePci )
  {
    result = 0LL;
  }
  else
  {
    Pool2 = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool2(64LL, 48LL, 1114202960LL);
    PciBugcheckCallbackRecord = Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    Pool2->State = 0;
    if ( KeRegisterBugCheckReasonCallback(
           Pool2,
           (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PciBugCheckSecondaryDumpDataCallback,
           KbCallbackSecondaryMultiPartDumpData,
           (PUCHAR)"PCI") )
    {
      return 0LL;
    }
    ExFreePoolWithTag(PciBugcheckCallbackRecord, 0x42696350u);
    result = 3221225473LL;
  }
  PciBugcheckCallbackRecord = 0LL;
  return result;
}
