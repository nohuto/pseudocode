/*
 * XREFs of HalEnumerateProcessors
 * Callers:
 *     HvlpSelectLpSet
 *     KiComputeEstimatedMaximumProcessors
 * Callees:
 *     HalpInterruptModel
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalEnumerateProcessors(unsigned int a1)
{
  unsigned int v1; // ebx
  int v2; // edx
  unsigned int v3; // r8d
  int i; // r9d
  unsigned int MaximumRegisteredProcessorCount; // eax

  v1 = 1;
  v2 = 1;
  v3 = -(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor);
  for ( i = v3 & *(_DWORD *)(HalpInterruptProcessorState + 8); v1 < (unsigned int)HalpInterruptProcessorCount; ++v1 )
  {
    if ( i != (*(_DWORD *)(((unsigned __int64)v1 << 6) + HalpInterruptProcessorState + 8) & v3) )
    {
      if ( ++v2 > a1 )
      {
        break;
      }
      i = *(_DWORD *)(((unsigned __int64)v1 << 6) + HalpInterruptProcessorState + 8) & v3;
    }
  }
  if ( HalpInterruptProcessorCap && HalpInterruptProcessorCap < v1 )
  {
    v1 = HalpInterruptProcessorCap;
  }
  if ( (unsigned int)HalpInterruptModel() - 1 > 3 )
  {
    v1 = 1;
  }
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
  if ( v1 >= MaximumRegisteredProcessorCount )
  {
    return MaximumRegisteredProcessorCount;
  }
  return v1;
}
