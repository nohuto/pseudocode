/*
 * XREFs of RtlGetSystemTimePrecise
 * Callers:
 *     EtwpFinalizeLogFileHeader
 *     EtwpFinalizeRelogFileHeaderStats
 *     EtwpInitLoggerContext
 *     EtwpReserveTraceBuffer
 *     EtwpWriteToPrivateBuffers
 * Callees:
 *     NtQueryPerformanceCounter
 */

ULONGLONG RtlGetSystemTimePrecise(void)
{
  __int64 v0; // r13
  unsigned __int64 TimeUpdateLock; // rbx
  __int64 v2; // rdx
  unsigned __int64 i; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 QuadPart; // rax
  unsigned __int64 v6; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h]

  v0 = 0LL;
  v9 = 0LL;
  while ( 1 )
  {
    TimeUpdateLock = SharedUserData.TimeUpdateLock;
    v2 = 2147353448LL;
    for ( i = 2147353416LL; (SharedUserData.TimeUpdateLock & 1) != 0; TimeUpdateLock = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    if ( (SharedUserData.QpcBypassEnabled & 1) == 0 )
    {
      goto LABEL_11;
    }
    if ( (SharedUserData.QpcBypassEnabled & 2) != 0 )
    {
      if ( *(_DWORD *)RtlpHypervisorSharedUserVa )
      {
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
          i = __rdtsc();
          LODWORD(v2) = HIDWORD(i);
          i = (unsigned int)i;
          v2 = (unsigned int)v2;
        }
        else
        {
          __asm { rdtscp }
          v0 = v9;
        }
        v4 = (((i | (v2 << 32)) * (unsigned __int128)*(unsigned __int64 *)(RtlpHypervisorSharedUserVa + 8)) >> 64)
           + *(_QWORD *)(RtlpHypervisorSharedUserVa + 16);
LABEL_10:
        QuadPart = v4 + SharedUserData.QpcBias;
        goto LABEL_12;
      }
LABEL_11:
      PerformanceCounter.QuadPart = 0LL;
      NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
      QuadPart = PerformanceCounter.QuadPart;
      goto LABEL_12;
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
      v4 = __rdtsc();
      goto LABEL_10;
    }
    __asm { rdtscp }
    QuadPart = SharedUserData.QpcBias + 0x7FFE03687FFE0348LL;
LABEL_12:
    if ( SharedUserData.TimeUpdateLock == TimeUpdateLock )
    {
      break;
    }
    _mm_pause();
  }
  if ( QuadPart <= SharedUserData.BaselineSystemTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.SystemTime.LowPart + v0;
  }
  v6 = QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
  if ( SharedUserData.QpcSystemTimeIncrementShift )
  {
    v6 <<= SharedUserData.QpcSystemTimeIncrementShift;
  }
  return ((v6 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
