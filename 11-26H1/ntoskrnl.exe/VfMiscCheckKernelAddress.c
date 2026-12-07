/*
 * XREFs of VfMiscCheckKernelAddress
 * Callers:
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     VfMiscIoFreeMdl_Entry
 *     VfMiscIoInitializeWorkItem_Entry
 *     VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry
 *     VfMiscKeAcquireInStackQueuedSpinLockForDpc_Entry
 *     VfMiscKeAcquireSpinLockRaiseToDpc_Entry
 *     VfMiscKeInsertQueueDpc_Entry
 *     VfMiscKeReleaseMutant_Entry
 *     VfMiscKeRemoveQueueDpc_Entry
 *     VfMiscKeSetEvent_Entry
 *     VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry
 *     VfMiscObfDereferenceObject_Entry
 *     VfMiscObfReferenceObjectWithTag_Entry
 *     VfMiscObGetObjectSecurity_Entry
 *     VfMiscObReferenceObjectByPointer_Entry
 *     VfMiscObReferenceObjectByPointerWithTag_Entry
 *     ViKeAcquireSpinLockCommon
 *     ViMiscCheckReleaseSpinlock
 *     ViMiscValidateSynchronizationObject
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VfMiscCheckKernelAddress(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax

  v3 = BugCheckParameter2 + BugCheckParameter3;
  if ( BugCheckParameter2 + BugCheckParameter3 > BugCheckParameter2 )
  {
    result = 0x7FFFFFFF0000LL;
    if ( v3 > 0x7FFFFFFF0000LL )
    {
      return result;
    }
    return CarReportRuleViolationFromNt(196, 224LL, BugCheckParameter2, BugCheckParameter3, 0LL, 0xBu, a3);
  }
  if ( !BugCheckParameter3 )
  {
    result = 0x7FFFFFFF0000LL;
    if ( v3 < 0x7FFFFFFF0000LL )
    {
      return CarReportRuleViolationFromNt(196, 224LL, BugCheckParameter2, BugCheckParameter3, 0LL, 0xBu, a3);
    }
  }
  return result;
}
