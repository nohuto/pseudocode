/*
 * XREFs of MiDereferencePageChains
 * Callers:
 *     MiChangePageAttributeAndZeroBatch
 *     MiCreateDynamicPfns
 *     MiGroupZeroHugeRange
 *     MiInitializeFastLargePagesMdlPfns
 *     MiProcessPageGroupInfo
 *     MiRevertThreadAffinity
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDereferencePageChains(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 23, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
