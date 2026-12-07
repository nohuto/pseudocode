/*
 * XREFs of IovFreeIrpPrivate
 * Callers:
 *     IoFreeIrp
 * Callees:
 *     CarReportRuleViolationFromNt
 *     IopFreeIrp
 *     IovAiRemoveIrp
 *     IovLogIrpMdlEvent
 *     VfEnabledOnKernel
 *     VfIoFreeIrp
 */

void __fastcall IovFreeIrpPrivate(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rax
  const void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (MmVerifierData & 0x10) != 0 && !IovpDisabledWithoutReboot )
  {
    if ( *(_WORD *)BugCheckParameter2 != 6 )
    {
      CarReportRuleViolationFromNt(0xC9u, 1uLL, BugCheckParameter2, 0LL, 0LL, 4, 0LL);
    }
    if ( *(_QWORD *)(BugCheckParameter2 + 32) != BugCheckParameter2 + 32 )
    {
      CarReportRuleViolationFromNt(0xC9u, 2uLL, BugCheckParameter2, 0LL, 0LL, 4, 0LL);
    }
  }
  if ( (VfRuleClasses & 0x20000000000000LL) != 0 && VfEnabledOnKernel() )
  {
    v4 = IovAiRemoveIrp(BugCheckParameter2);
    if ( v4 )
    {
      IovLogIrpMdlEvent(v4, BugCheckParameter2, (__int64)retaddr);
    }
  }
  if ( !(unsigned int)VfIoFreeIrp((_BYTE *)BugCheckParameter2, retaddr) )
  {
    IopFreeIrp(BugCheckParameter2, v2, v3);
  }
}
