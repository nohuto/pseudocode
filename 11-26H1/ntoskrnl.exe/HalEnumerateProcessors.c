/*
 * XREFs of HalEnumerateProcessors
 * Callers:
 *     HvlpSelectLpSet
 *     KiComputeEstimatedMaximumProcessors
 * Callees:
 *     HalpInterruptModel
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalEnumerateProcessors(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 i; // r9
  unsigned int MaximumRegisteredProcessorCount; // eax

  v1 = a1;
  v2 = 1;
  v3 = 1LL;
  v4 = -(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor);
  for ( i = (unsigned int)v4 & *(_DWORD *)(HalpInterruptProcessorState + 8);
        v2 < (unsigned int)HalpInterruptProcessorCount;
        ++v2 )
  {
    a1 = *(_DWORD *)(((unsigned __int64)v2 << 6) + HalpInterruptProcessorState + 8) & (unsigned int)v4;
    if ( (_DWORD)i != (_DWORD)a1 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 > v1 )
      {
        break;
      }
      i = (unsigned int)a1;
    }
  }
  if ( HalpInterruptProcessorCap && HalpInterruptProcessorCap < v2 )
  {
    v2 = HalpInterruptProcessorCap;
  }
  if ( (unsigned int)HalpInterruptModel(a1, v3, v4, i) - 1 > 3 )
  {
    v2 = 1;
  }
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
  if ( v2 >= MaximumRegisteredProcessorCount )
  {
    return MaximumRegisteredProcessorCount;
  }
  return v2;
}
