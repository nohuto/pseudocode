/*
 * XREFs of ExSetTimerResolution
 * Callers:
 *     DifExSetTimerResolutionWrapper
 *     PspReadDfssConfigurationValues
 * Callees:
 *     ExpUpdateTimerResolution
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoTraceSystemTimerResolutionKernel
 */

ULONG __stdcall ExSetTimerResolution(ULONG DesiredTime, BOOLEAN SetResolution)
{
  ULONG v2; // ebx
  int v4; // ecx
  ULONG v5; // ebx
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = DesiredTime;
  PoTraceSystemTimerResolutionKernel(SetResolution != 0 ? DesiredTime : 0, 1381258053, 0);
  v7 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  if ( SetResolution )
  {
    if ( ++ExpKernelResolutionCount == 1 || v2 < ExpKernelRequestedTimerResolution )
    {
      ExpKernelRequestedTimerResolution = v2;
      KeNonHrTimeIncrement = v2;
      return ExpUpdateTimerResolution(SetResolution, v2, &v7);
    }
  }
  else
  {
    v4 = ExpKernelResolutionCount;
    if ( ExpKernelResolutionCount )
    {
      --ExpKernelResolutionCount;
      if ( v4 == 1 )
      {
        v2 = 0;
        ExpKernelRequestedTimerResolution = 0;
        KeNonHrTimeIncrement = KeMaximumIncrement;
        return ExpUpdateTimerResolution(SetResolution, v2, &v7);
      }
    }
  }
  v5 = KeNonHrTimeIncrement;
  KeReleaseSpinLock(&ExpKernelResolutionLock, v7);
  return v5;
}
