/*
 * XREFs of RtlQueryPerformanceCounter
 * Callers:
 *     EtwpInitLoggerContext
 *     EtwpReserveTraceBuffer
 *     EtwpWriteToPrivateBuffers
 *     PssNtCaptureSnapshot
 *     PsspSampleCounters
 *     RtlCapabilityCheck
 *     RtlDelayExecution
 *     RtlGetInterruptTimePrecise
 *     RtlGetMultiTimePrecise
 * Callees:
 *     NtQueryPerformanceCounter
 */

LOGICAL RtlQueryPerformanceCounter(PLARGE_INTEGER PerformanceCounter)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx
  PLARGE_INTEGER v3; // rdi
  int v4; // r8d
  char *QuadPart; // rax
  LARGE_INTEGER PerformanceCountera; // [rsp+58h] [rbp+10h] BYREF

  v3 = PerformanceCounter;
  if ( (SharedUserData.QpcBypassEnabled & 1) == 0 )
  {
LABEL_8:
    PerformanceCountera.QuadPart = 0LL;
    NtQueryPerformanceCounter(&PerformanceCountera, 0LL);
    QuadPart = (char *)PerformanceCountera.QuadPart;
    goto LABEL_9;
  }
  if ( (SharedUserData.QpcBypassEnabled & 2) != 0 )
  {
    while ( 1 )
    {
      v4 = *(_DWORD *)RtlpHypervisorSharedUserVa;
      if ( !*(_DWORD *)RtlpHypervisorSharedUserVa )
      {
        goto LABEL_8;
      }
      if ( (SharedUserData.QpcBypassEnabled & 0x80u) == 0 )
      {
        if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
        {
          _mm_lfence();
        }
        else if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
        {
          _mm_mfence();
        }
        v1 = __rdtsc();
        LODWORD(v2) = HIDWORD(v1);
        v1 = (unsigned int)v1;
        v2 = (unsigned int)v2;
      }
      else
      {
        __asm { rdtscp }
        PerformanceCountera.LowPart = (unsigned int)PerformanceCounter;
      }
      v2 = ((v1 | (v2 << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64;
      v1 = *(unsigned int *)RtlpHypervisorSharedUserVa;
      PerformanceCounter = (PLARGE_INTEGER)(v2 + *(_QWORD *)(RtlpHypervisorSharedUserVa + 16));
      if ( (_DWORD)v1 == v4 )
      {
        goto LABEL_7;
      }
    }
  }
  if ( (SharedUserData.QpcBypassEnabled & 0x80u) == 0 )
  {
    if ( (SharedUserData.QpcBypassEnabled & 0x20) != 0 )
    {
      _mm_lfence();
    }
    else if ( (SharedUserData.QpcBypassEnabled & 0x10) != 0 )
    {
      _mm_mfence();
    }
    v1 = __rdtsc();
    LODWORD(v2) = HIDWORD(v1);
    v1 = (unsigned int)v1;
    v2 = (unsigned int)v2;
  }
  else
  {
    __asm { rdtscp }
  }
  PerformanceCounter = (PLARGE_INTEGER)((v2 << 32) | v1);
LABEL_7:
  QuadPart = (char *)PerformanceCounter + SharedUserData.QpcBias;
LABEL_9:
  v3->QuadPart = (__int64)QuadPart;
  return 1;
}
