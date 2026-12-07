/*
 * XREFs of VerifierPortIoAllocateIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VerifierPortIoAllocateIrp(char a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  char v4; // di

  v3 = a3;
  v4 = a2;
  if ( (_BYTE)a2 && (MmVerifierData & 8) != 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PsIdleProcess )
    {
      CarReportRuleViolationFromNt(196, 266LL, 0LL, 0LL, 0LL, 3u, a3);
    }
    if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 )
    {
      CarReportRuleViolationFromNt(196, 267LL, 0LL, 0LL, 0LL, 3u, v3);
    }
  }
  LOBYTE(a3) = v4;
  LOBYTE(a2) = a1;
  return guard_dispatch_icall_no_overrides(0LL, a2, a3, v3, IovAllocateIrp);
}
