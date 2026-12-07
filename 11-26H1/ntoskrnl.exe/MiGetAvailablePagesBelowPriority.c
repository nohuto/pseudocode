/*
 * XREFs of MiGetAvailablePagesBelowPriority
 * Callers:
 *     MiAllocateCrcList
 *     MiAllocatePageFileReadResources
 *     MiGetHardFaultPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiResolvePrivateZeroFault
 *     MiUseLowIoPriorityForModifiedPages
 *     MmGetAvailablePagesBelowPriority
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAvailablePagesBelowPriority(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r10
  unsigned __int64 v4; // rax
  __int64 v5; // rcx

  v2 = a1 + 3648;
  v3 = *(_QWORD *)(a1 + 3408) + *(_QWORD *)(a1 + 3280);
  v4 = a1 + 88LL * a2 + 3648;
  if ( a1 + 3648 < v4 )
  {
    do
    {
      v5 = *(_QWORD *)(v2 + 16);
      v2 += 88LL;
      v3 += v5;
    }
    while ( v2 < v4 );
  }
  return v3;
}
