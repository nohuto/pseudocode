/*
 * XREFs of KiBugCheckRecoveryPrepareForCrashDump
 * Callers:
 *     KiDeferredBugcheckRecoveryWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlPrepareForRootCrashdump
 *     IoRevertFromDemotedDumpType
 *     KeDisableInterrupts
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSaveBugcheckRecoveryProgress
 */

char __fastcall KiBugCheckRecoveryPrepareForCrashDump(unsigned __int8 *a1, bool *a2)
{
  int v4; // edx
  unsigned __int8 CurrentIrql; // r11

  if ( (KiBugcheckRecoveryDumpPolicy & 0xFu) - 1 > 1 )
  {
    return 0;
  }
  if ( (KiBugcheckRecoveryDumpPolicy & 0xF) == 2 )
  {
    if ( !KiPristineTriageDump )
    {
      IoRevertFromDemotedDumpType();
    }
    HvlEnlightenments &= 0x2000u;
    KiSaveBugcheckRecoveryProgress(96);
  }
  guard_dispatch_icall_no_overrides((__int64)a1);
  *a2 = KeDisableInterrupts();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  *a1 = CurrentIrql;
  KiBugCheckRecoveryFreezeOtherProcessors(0);
  if ( (KiBugcheckRecoveryDumpPolicy & 0xF) == 2 )
  {
    HvlPrepareForRootCrashdump(0);
  }
  return 1;
}
