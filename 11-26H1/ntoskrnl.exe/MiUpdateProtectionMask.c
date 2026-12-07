/*
 * XREFs of MiUpdateProtectionMask
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateZeroCalibrationBuffer
 *     MiCompleteTransitionPfnFault
 *     MiHugePageOperation
 *     MiMakeProtoReadOnly
 *     MiMapLockedPagesInUserSpace
 *     MiSwitchValidPteToTransition
 *     MiUseProcessorHugeMappingAtDpc
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUpdateProtectionMask(unsigned int a1, int a2)
{
  if ( a2 != 1 )
  {
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        a1 |= 0x18u;
      }
    }
    else
    {
      a1 |= 8u;
    }
  }
  return a1;
}
