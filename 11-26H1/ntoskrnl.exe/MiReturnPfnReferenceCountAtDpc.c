/*
 * XREFs of MiReturnPfnReferenceCountAtDpc
 * Callers:
 *     MiFinishHardFault
 *     MiInitializeNewImageSectionProtos
 *     MiPfPutPagesInTransition
 *     MiReleasePrefetchGapPages
 *     MiResolveDemandZeroFault
 *     MiReturnPfnReferenceCount
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     KeYieldProcessorEx
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 __fastcall MiReturnPfnReferenceCountAtDpc(__int64 a1)
{
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v3; // [rsp+30h] [rbp+8h] BYREF

  v3.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v3);
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  result = MiRemoveLockedPageChargeAndDecRef(a1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
