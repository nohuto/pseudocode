/*
 * XREFs of NtQueryPerformanceCounter
 * Callers:
 *     DifNtQueryPerformanceCounterWrapper
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     KeQueryPerformanceCounter
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtQueryPerformanceCounter(PLARGE_INTEGER PerformanceCounter, PLARGE_INTEGER PerformanceFrequency)
{
  char PreviousMode; // bl
  LARGE_INTEGER v5; // rax
  LARGE_INTEGER Source[2]; // [rsp+28h] [rbp-10h] BYREF
  LARGE_INTEGER v8; // [rsp+58h] [rbp+20h] BYREF

  Source[0].QuadPart = 0LL;
  v8.QuadPart = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = KeQueryPerformanceCounter(&v8);
  Source[0] = v5;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)PerformanceCounter & 3) != 0 )
    {
      goto LABEL_3;
    }
    RtlWriteULong64ToUser(PerformanceCounter, v5.QuadPart);
  }
  else
  {
    RtlCopyVolatileMemory(PerformanceCounter, Source, 8uLL);
  }
  if ( PerformanceFrequency )
  {
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)PerformanceFrequency & 3) != 0 )
      {
LABEL_3:
        ExRaiseDatatypeMisalignment();
      }
      RtlWriteULong64ToUser(PerformanceFrequency, v8.QuadPart);
    }
    else
    {
      RtlCopyVolatileMemory(PerformanceFrequency, &v8, 8uLL);
    }
  }
  return 0;
}
