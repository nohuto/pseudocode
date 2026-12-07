/*
 * XREFs of ExpUpdateTimerResolution
 * Callers:
 *     ExSetTimerResolution
 *     ExUpdateTimerResolutionPolicy
 *     NtSetTimerResolution
 * Callees:
 *     ExpUpdateTimerConfiguration
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoTraceSystemTimerResolutionUpdate
 */

__int64 __fastcall ExpUpdateTimerResolution(char a1, unsigned int a2, KIRQL *a3)
{
  KIRQL v4; // al
  KIRQL v5; // r9
  __int64 result; // rax
  __int64 i; // rcx
  int v8; // ebx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  if ( a3 )
  {
    v5 = *a3;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
    a2 = v9;
    v5 = v4;
  }
  if ( a1 )
  {
    if ( a2 >= ExpLastRequestedTime || a2 >= KeMaximumIncrement )
    {
LABEL_5:
      KeReleaseSpinLock(&ExpKernelResolutionLock, v5);
      return (unsigned int)KePseudoHrTimeIncrement;
    }
  }
  else
  {
    a2 = KeMaximumIncrement;
    v9 = KeMaximumIncrement;
    if ( ExpKernelResolutionCount && ExpKernelRequestedTimerResolution < KeMaximumIncrement )
    {
      a2 = ExpKernelRequestedTimerResolution;
      v9 = ExpKernelRequestedTimerResolution;
    }
    for ( i = ExpTimerResolutionListHead; (__int64 *)i != &ExpTimerResolutionListHead; i = *(_QWORD *)i )
    {
      a2 = v9;
      if ( (*(_DWORD *)(i - 940) & 0x1000) != 0 && *(_DWORD *)(i + 24) < v9 && (*(_DWORD *)(i + 92) & 0x4000000) == 0 )
      {
        a2 = *(_DWORD *)(i + 24);
        v9 = a2;
      }
    }
  }
  if ( a2 < KeMinimumIncrement )
  {
    a2 = KeMinimumIncrement;
    v9 = KeMinimumIncrement;
  }
  if ( a2 == ExpLastRequestedTime )
  {
    goto LABEL_5;
  }
  v8 = KePseudoHrTimeIncrement;
  ExpLastRequestedTime = a2;
  KeReleaseSpinLock(&ExpKernelResolutionLock, v5);
  ExpUpdateTimerConfiguration((__int64)&v9, 0LL, 0LL);
  result = v9;
  if ( v8 != v9 )
  {
    PoTraceSystemTimerResolutionUpdate(KePseudoHrTimeIncrement);
    return v9;
  }
  return result;
}
