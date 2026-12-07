/*
 * XREFs of RtlDelayExecution
 * Callers:
 *     <none>
 * Callees:
 *     RtlQueryPerformanceCounter
 *     ZwDelayExecution
 */

NTSTATUS RtlDelayExecution(BOOLEAN Alertable, PLARGE_INTEGER DelayInterval)
{
  struct _TEB *v2; // rbx
  NTSTATUS v5; // edi
  NTSTATUS result; // eax
  unsigned int SpinCallCount; // ecx
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int i; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+10h] BYREF

  v2 = NtCurrentTeb();
  PerformanceCounter.QuadPart = 0LL;
  if ( !DelayInterval->QuadPart && (dword_1801C9EAC || dword_1801C9EA8) )
  {
    ++v2->SpinCallCount;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    if ( PerformanceCounter.QuadPart - v2->LastSleepCounter < (unsigned int)SmtDelayedConfiguration )
    {
      SpinCallCount = v2->SpinCallCount;
      if ( SpinCallCount >= dword_1801C9EA4 )
      {
        if ( dword_1801C9EAC )
        {
          v8 = dword_1801C9EAC * (SpinCallCount - dword_1801C9EA4);
        }
        else
        {
          v8 = 0;
        }
        v9 = dword_1801C9EA8 + v8;
        if ( v9 > dword_1801C9EB0 )
        {
          v9 = dword_1801C9EB0;
        }
        for ( i = 10 * v9 / SharedUserData.CyclesPerYield; i; --i )
        {
          _mm_pause();
        }
      }
    }
    v5 = ZwDelayExecution(Alertable, DelayInterval);
    RtlQueryPerformanceCounter(&PerformanceCounter);
    v2->LastSleepCounter = PerformanceCounter.QuadPart;
  }
  else
  {
    v5 = ZwDelayExecution(Alertable, DelayInterval);
  }
  result = v5;
  if ( v5 != STATUS_NO_YIELD_PERFORMED )
  {
    v2->SpinCallCount = 0;
  }
  return result;
}
