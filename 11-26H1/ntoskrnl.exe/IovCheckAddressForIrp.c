/*
 * XREFs of IovCheckAddressForIrp
 * Callers:
 *     IovStatelessIoCallDriverRules
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsUserAddress
 *     VfTargetDriversIsEnabled
 */

void __fastcall IovCheckAddressForIrp(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, unsigned __int64 a3)
{
  struct _KPROCESS *Process; // r8

  if ( BugCheckParameter3 )
  {
    if ( MmIsUserAddress((const void *)BugCheckParameter3) )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != PsInitialSystemProcess && Process != PsIdleProcess )
      {
        if ( (unsigned int)VfTargetDriversIsEnabled(a3) )
        {
          CarReportRuleViolationFromNt(0xC4u, 0xE2uLL, BugCheckParameter2, BugCheckParameter3, 0LL, 4, a3);
        }
      }
    }
  }
}
