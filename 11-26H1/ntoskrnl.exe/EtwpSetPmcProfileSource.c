/*
 * XREFs of EtwpSetPmcProfileSource
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeProfileCallback
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall EtwpSetPmcProfileSource(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  __int64 i; // rsi

  v2 = a2;
  if ( !a2 || a2 > EtwpMaxProfilingSources )
  {
    return 3221225485LL;
  }
  KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x400) != 0 )
  {
    v4 = -1073741053;
  }
  else
  {
    if ( qword_140F04428 )
    {
      ExFreePoolWithTag(qword_140F04428, 0);
      qword_140F04428 = 0LL;
      EtwpPmcProfile = 0;
    }
    qword_140F04428 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 616 * v2, 'XwtE');
    if ( qword_140F04428 )
    {
      v4 = 0;
      EtwpPmcProfile = v2;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v2; i = (unsigned int)(i + 1) )
      {
        KeInitializeProfileCallback(
          (_DWORD *)qword_140F04428 + 154 * (unsigned int)i,
          (__int64)EtwpPmcInterrupt,
          *(unsigned int *)(a1 + 4 * i),
          *(_DWORD *)(a1 + 4 * i));
      }
    }
    else
    {
      v4 = -1073741801;
    }
  }
  KeReleaseMutex(&EtwpGroupMaskMutex, 0);
  return v4;
}
