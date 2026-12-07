/*
 * XREFs of RtlpHeapTrkDumpStacks
 * Callers:
 *     RtlpHeapTrkLeakCallback
 * Callees:
 *     RtlpHeapTrkReportResult
 *     RtlReleaseSRWLockExclusive
 *     RtlTryAcquireSRWLockExclusive
 */

char RtlpHeapTrkDumpStacks()
{
  unsigned int v1; // r10d
  int v2; // ebp
  __int64 v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rcx

  if ( !TrkContext )
  {
    return 0;
  }
  v1 = dword_1801C4800;
  v2 = 0;
  v3 = 0LL;
  for ( *((_DWORD *)TrkContext + 16) = dword_1801C420C;
        (unsigned int)v3 < v1;
        *((_QWORD *)TrkContext + 10) += *(_QWORD *)(v9 + 24) )
  {
    *((_QWORD *)TrkContext + 9) += *(_QWORD *)(*(_QWORD *)(qword_1801C4848 + 8 * v3) + 16LL);
    v9 = *(_QWORD *)(qword_1801C4848 + 8 * v3);
    v3 = (unsigned int)(v3 + 1);
  }
  v4 = 0;
LABEL_5:
  if ( v4 < 0x1EEF )
  {
    v5 = v4 & 0xF;
    v6 = 16LL * v4;
    v7 = *(__int64 **)(v6 + qword_1801C4290);
    if ( RtlTryAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C4810 + 8 * v5)) )
    {
      while ( 1 )
      {
        if ( v7 == (__int64 *)(v6 + qword_1801C4290) )
        {
          RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C4810 + 8 * v5));
          ++v4;
          goto LABEL_5;
        }
        v8 = *((unsigned __int16 *)v7 + 8);
        *((_DWORD *)v7 + 5) = ++v2;
        if ( !RtlpHeapTrkReportResult((unsigned int)(8 * v8 + 24), 0, v2, v8, v7 + 3, 8 * v8) )
        {
          break;
        }
        v7 = (__int64 *)*v7;
      }
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C4810 + 8 * v5));
    }
    return 0;
  }
  return 1;
}
