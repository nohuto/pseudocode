/*
 * XREFs of KiRecordRecoveryFailure
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiDeferredBugcheckRecoveryWorker
 *     KiHandleMultipleBugchecksDuringRecovery
 *     KiScheduleBugcheckRecovery
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall KiRecordRecoveryFailure(ULONG a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v4; // r8
  SIZE_T v5; // r9

  KiBugcheckRecoveryFailureReason = a1;
  IoAddTriageDumpDataBlock((__int64)&KiBugcheckRecoveryFailureReason, (PVOID)4, a3, a4);
  return IoAddTriageDumpDataBlock((__int64)&KiBugcheckRecoveryInformation, (PVOID)0x4C, v4, v5);
}
