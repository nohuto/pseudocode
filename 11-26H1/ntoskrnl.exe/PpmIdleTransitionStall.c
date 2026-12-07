/*
 * XREFs of PpmIdleTransitionStall
 * Callers:
 *     PoInitiateProcessorWake
 *     PpmExitCoordinatedIdleState
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleWaitForDependentTransitions
 *     PpmTestAndLockProcessor
 * Callees:
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER __fastcall PpmIdleTransitionStall(__int64 a1)
{
  LARGE_INTEGER result; // rax
  int v3; // ecx
  ULONG_PTR v4; // r9

  if ( *(_QWORD *)a1 )
  {
    v3 = *(_DWORD *)(a1 + 24);
    result.QuadPart = (unsigned int)(v3 + 1);
    *(_DWORD *)(a1 + 24) = result.LowPart;
    if ( v3 == 999 )
    {
      *(_DWORD *)(a1 + 24) = 0;
      result = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)a1);
      if ( result.QuadPart > *(_QWORD *)(a1 + 8) )
      {
        v4 = *(_QWORD *)(a1 + 16);
        if ( v4 )
        {
          KeBugCheckEx(0xA0u, 0x701uLL, *(unsigned int *)(v4 + 35088), v4, *(unsigned int *)(v4 + 36));
        }
        KeBugCheckEx(0xA0u, 0x704uLL, 0LL, 0LL, 0LL);
      }
    }
  }
  else
  {
    result = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)a1 = result;
  }
  if ( *(_BYTE *)(a1 + 28) )
  {
    _mm_pause();
  }
  _mm_pause();
  return result;
}
