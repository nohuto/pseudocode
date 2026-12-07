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

__int64 *__fastcall HalpInterruptFindLines(int *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rax
  _DWORD *v4; // r9
  __int64 v5; // r10
  ULONG_PTR v6; // r8
  __int64 *result; // rax
  int v8; // ecx
  int v9; // edx

  v3 = HalpInterruptLookupController(*a1, a2, a3, a2);
  if ( v3 )
  {
    v6 = v3 + 264;
    for ( result = *(__int64 **)(v3 + 264); result != (__int64 *)v6; result = (__int64 *)*result )
    {
      v8 = *(_DWORD *)(v5 + 4);
      v9 = *((_DWORD *)result + 5);
      if ( v9 <= v8 && *((_DWORD *)result + 6) > v8 )
      {
        if ( v4 )
        {
          *v4 = v8 - v9;
        }
        return result;
      }
    }
  }
  return 0LL;
}
