/*
 * XREFs of HalpInterruptRegisterDynamicProcessor
 * Callers:
 *     HalRegisterDynamicProcessor
 * Callees:
 *     HalpInterruptModel
 */

__int64 __fastcall HalpInterruptRegisterDynamicProcessor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  int v5; // r10d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned __int64 v9; // rax

  if ( (unsigned int)HalpInterruptModel(a1, a2, (unsigned int)a1, a4) == 1 )
  {
    if ( !HalpInterruptPhysicalModeOnly
      && !HalpInterruptClusterModeEnabled
      && (unsigned int)HalpInterruptProcessorCount > HalpInterruptLogicalFlatLimit )
    {
      return 3221225496LL;
    }
    if ( HalpInterruptPackagesStarted <= v4 )
    {
      if ( HalpInterruptPackagesStarted < v4 )
      {
        return 0LL;
      }
      v7 = 0;
      v8 = -(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor);
      while ( v7 < (unsigned int)HalpInterruptProcessorCount )
      {
        v9 = (unsigned __int64)v7 << 6;
        if ( *(_BYTE *)(v9 + HalpInterruptProcessorState + 13)
          && (v8 & *(_DWORD *)(v9 + HalpInterruptProcessorState + 8)) == (v5 & v8) )
        {
          return 0LL;
        }
        ++v7;
      }
    }
  }
  return 3221225473LL;
}
