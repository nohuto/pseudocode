/*
 * XREFs of HalpInterruptFindLines
 * Callers:
 *     HalpApicInitializeIoUnit
 *     HalpConnectThermalInterrupt
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptGetHighestPriorityInterrupt
 *     HalpInterruptIsCmciSupported
 *     HalpInterruptIsDeferredErrorSupported
 *     HalpInterruptMaskAcpi
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpInterruptUnmap
 * Callees:
 *     HalpInterruptLookupController
 */

__int64 *__fastcall HalpInterruptFindLines(int *a1)
{
  ULONG_PTR v1; // rax
  _DWORD *v2; // r9
  __int64 v3; // r10
  ULONG_PTR v4; // r8
  __int64 *result; // rax
  int v6; // ecx
  int v7; // edx

  v1 = HalpInterruptLookupController(*a1);
  if ( v1 )
  {
    v4 = v1 + 264;
    for ( result = *(__int64 **)(v1 + 264); result != (__int64 *)v4; result = (__int64 *)*result )
    {
      v6 = *(_DWORD *)(v3 + 4);
      v7 = *((_DWORD *)result + 5);
      if ( v7 <= v6 && *((_DWORD *)result + 6) > v6 )
      {
        if ( v2 )
        {
          *v2 = v6 - v7;
        }
        return result;
      }
    }
  }
  return 0LL;
}
