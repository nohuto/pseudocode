/*
 * XREFs of PciRegisterBugcheckCallback
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 PciRegisterBugcheckCallback()
{
  __int64 result; // rax
  _KBUGCHECK_REASON_CALLBACK_RECORD *Pool2; // rax

  if ( PciCfgManagedBySecurePci )
  {
    result = 0LL;
  }
  else
  {
    Pool2 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'BicP');
    PciBugcheckCallbackRecord = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2->State = 0;
    if ( KeRegisterBugCheckReasonCallback(
           Pool2,
           (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PciBugCheckSecondaryDumpDataCallback,
           KbCallbackSecondaryMultiPartDumpData,
           (PUCHAR)"PCI") )
    {
      return 0LL;
    }
    ExFreePoolWithTag(PciBugcheckCallbackRecord, 'BicP');
    result = 3221225473LL;
  }
  PciBugcheckCallbackRecord = 0LL;
  return result;
}
