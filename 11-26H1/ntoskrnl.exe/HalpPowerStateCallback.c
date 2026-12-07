/*
 * XREFs of HalpPowerStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFreeNvsBuffers
 *     HalpMapNvsArea
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     HalpTscCheckDisposition
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 */

void __fastcall HalpPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (_DWORD)Argument1 == 3 )
  {
    if ( (_DWORD)Argument2 )
    {
      if ( (_DWORD)Argument2 == 1 )
      {
        MmUnlockPagableImageSection(HalpSleepPageLock);
        HalpFreeNvsBuffers(v3);
        HalpMcUpdateUnlock();
        SystemPowerPhase = 0;
        HalpTscCheckDisposition();
      }
    }
    else
    {
      SystemPowerPhase = 1;
      guard_dispatch_icall_no_overrides(0LL, 0LL);
      MmLockPagableSectionByHandle(HalpSleepPageLock);
      HalpMapNvsArea(v4);
      HalpMcUpdateLock();
    }
  }
}
