/*
 * XREFs of RtlReadThreadProfilingData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlReadThreadProfilingData(HANDLE PerformanceDataHandle, ULONG Flags, PPERFORMANCE_DATA PerformanceData)
{
  DWORD v3; // r14d
  __int64 v4; // r13
  DWORD v5; // r12d
  unsigned __int64 v6; // rax
  __int64 v8; // rbp
  int v9; // esi
  unsigned int i; // edi
  __int64 v11; // r9
  unsigned __int64 v12; // rax

  if ( PerformanceData->Size != 288 )
  {
    return STATUS_INVALID_BUFFER_SIZE;
  }
  if ( PerformanceData->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  PerformanceData->WaitReasonBitMap = 0LL;
  v3 = 0;
  do
  {
    v4 = *((_QWORD *)PerformanceDataHandle + 2);
    v5 = v3;
    v6 = __rdtsc();
    PerformanceData->CycleTime = *((_QWORD *)PerformanceDataHandle + 7)
                               - *((_QWORD *)PerformanceDataHandle + 6)
                               + (((unsigned __int64)HIDWORD(v6) << 32) | (unsigned int)v6);
    if ( (Flags & 1) != 0 )
    {
      PerformanceData->ContextSwitchCount = *((_DWORD *)PerformanceDataHandle + 2);
      if ( *((_QWORD *)PerformanceDataHandle + 3) )
      {
        PerformanceData->WaitReasonBitMap |= _InterlockedExchange64((volatile __int64 *)PerformanceDataHandle + 3, 0LL);
      }
    }
    if ( (Flags & 2) != 0 )
    {
      v8 = *((_QWORD *)PerformanceDataHandle + 4);
      if ( v8 )
      {
        v9 = 1;
        for ( i = 0; i < *((_DWORD *)PerformanceDataHandle + 3); ++i )
        {
          if ( (v9 & (unsigned int)v8) != 0 )
          {
            v11 = i;
            *(_QWORD *)&PerformanceData->HwCounters[v11].Type = 0LL;
            v12 = __readpmc(*((_DWORD *)PerformanceDataHandle + 6 * i + 17));
            PerformanceData->HwCounters[v11].Value = *((_QWORD *)PerformanceDataHandle + 3 * i + 10)
                                                   + (unsigned int)(v12 - *((_DWORD *)PerformanceDataHandle + 6 * i + 18));
          }
          v9 *= 2;
        }
      }
      PerformanceData->HwCountersCount = *((_BYTE *)PerformanceDataHandle + 12);
    }
    ++v3;
  }
  while ( v4 != *((_QWORD *)PerformanceDataHandle + 2) );
  PerformanceData->RetryCount = v5;
  return 0;
}
