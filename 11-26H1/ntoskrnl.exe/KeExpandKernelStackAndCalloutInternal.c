/*
 * XREFs of KeExpandKernelStackAndCalloutInternal
 * Callers:
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpTraceStackWalk
 *     KeExpandKernelStackAndCallout
 *     KeExpandKernelStackAndCalloutEx
 *     MiDoStackCopy
 *     MiSwapStackPage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheck
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     KiFatalFilter
 */

__int64 __fastcall KeExpandKernelStackAndCalloutInternal(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        unsigned __int64 a3,
        int a4,
        _BYTE *a5)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  $C789146539E50352BDD8D6F18ED47378 *v9; // rbx
  char v10; // r15
  unsigned __int8 v11; // al

  result = KiExpandKernelStackAndCalloutSwitchStack(BugCheckParameter2, BugCheckParameter3, a3, a4, a5);
  if ( (_DWORD)result == -1073740661 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v9 = &KeGetCurrentThread()->125;
    if ( (v9->SameThreadTransientFlags & 1) != 0 )
    {
      v10 = 1;
    }
    else
    {
      v9->SameThreadTransientFlags |= 1u;
      v10 = 0;
    }
    guard_dispatch_icall_no_overrides(BugCheckParameter3);
    if ( !v10 )
    {
      v9->SameThreadTransientFlags &= ~1u;
    }
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v11 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        ((CurrentIrql | ((unsigned __int64)v11 << 8)) << 8) | 2,
        BugCheckParameter2,
        BugCheckParameter3,
        0LL);
    }
    return 0LL;
  }
  return result;
}
