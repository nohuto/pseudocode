/*
 * XREFs of HalpFreeResumeStructures
 * Callers:
 *     HalpDispatchSystemStateTransition
 * Callees:
 *     HalpMmAllocCtxFree
 */

void __fastcall HalpFreeResumeStructures(__int64 a1)
{
  if ( HalpHiberProcState )
  {
    HalpMmAllocCtxFree(a1, HalpHiberProcState);
    HalpHiberProcState = 0LL;
  }
}
