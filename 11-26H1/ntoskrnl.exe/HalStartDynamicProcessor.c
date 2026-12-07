/*
 * XREFs of HalStartDynamicProcessor
 * Callers:
 *     HalpInterruptReinitialize
 *     KiStartDynamicProcessor
 * Callees:
 *     HalpInterruptStartProcessor
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     HalpQueryMaximumRegisteredProcessorCount
 *     MmLockPagableSectionByHandle
 */

__int64 __fastcall HalStartDynamicProcessor(const void *a1, unsigned int a2, unsigned int a3, unsigned __int16 a4)
{
  __int64 v5; // rbp
  unsigned int v8; // r8d
  __int64 i; // rdx
  int v10; // r10d
  unsigned int started; // ebx
  __int64 v12; // rdx
  __int64 j; // rcx
  int v14; // r10d

  v5 = a4;
  if ( HalpInterruptProcessorCap && HalpInterruptProcessorsStarted >= (unsigned int)HalpInterruptProcessorCap
    || a2 >= (unsigned int)HalpQueryMaximumRegisteredProcessorCount()
    || !HalpInterruptClusterModeEnabled && !HalpInterruptPhysicalModeOnly && a2 >= HalpInterruptLogicalFlatLimit )
  {
    return 2LL;
  }
  if ( !HalpHiberInProgress )
  {
    MmLockPagableSectionByHandle(HalpSleepPageLock);
    HalpMcUpdateLock();
    if ( HalpNumaConfig )
    {
      v8 = 0;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(HalpNumaConfig + 60); i = (unsigned int)(i + 1) )
      {
        v10 = *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * i);
        if ( v10 == a3 )
        {
          goto LABEL_17;
        }
        if ( *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 16) + 4 * i) == *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24)
                                                                                + 4 * v5)
          && v10 != -1 )
        {
          ++v8;
        }
      }
      if ( v8 >= *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 40) + 4 * v5) )
      {
        return 2LL;
      }
    }
  }
LABEL_17:
  started = HalpInterruptStartProcessor(a2, a3, 1, a1);
  if ( started != 4 && !HalpHiberInProgress && HalpNumaConfig )
  {
    v12 = 2048LL;
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(HalpNumaConfig + 60); j = (unsigned int)(j + 1) )
    {
      v14 = *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * j);
      if ( v14 == a3 )
      {
        goto LABEL_28;
      }
      if ( *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 16) + 4 * j) == *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24) + 4 * v5)
        && v14 == -1 )
      {
        v12 = (unsigned int)j;
      }
    }
    *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * v12) = a3;
  }
LABEL_28:
  if ( !HalpHiberInProgress )
  {
    HalpMcUpdateUnlock();
  }
  return started;
}
