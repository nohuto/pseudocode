/*
 * XREFs of EtwpInitLoggerContext
 * Callers:
 *     EtwpStartLogger
 * Callees:
 *     EtwpInitializeApcPool
 *     EtwpInitializeCompression
 *     EtwpQueryUsedProcessorCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalQueryMaximumProcessorCount
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeMutex
 *     KeInitializeTimerEx
 *     KeQueryMaximumProcessorCountEx
 *     KeQuerySystemTimePrecise
 *     memmove
 *     MmGetNumberOfPhysicalPages
 *     RtlInitUnicodeString
 */

__int64 __fastcall EtwpInitLoggerContext(const void **a1, int a2, int a3)
{
  int v3; // ebx
  unsigned int v4; // r14d
  __int64 v5; // rbp
  unsigned int MaximumProcessorCount; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  _QWORD *Pool2; // rax
  __int64 v12; // rbx
  char *v13; // rsi
  void *v14; // rax
  unsigned __int64 v15; // rcx
  int UsedProcessorCount; // esi
  unsigned int v17; // r8d
  unsigned int v18; // esi
  int v19; // r9d
  int v21; // eax

  v3 = *(unsigned __int16 *)a1;
  v4 = 0;
  v5 = 0LL;
  if ( (a2 & 0x10000000) == 0 )
  {
    if ( a3 < 0 )
    {
      MaximumProcessorCount = HalQueryMaximumProcessorCount();
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    }
    v9 = MaximumProcessorCount;
    v10 = 8 * MaximumProcessorCount;
    if ( v9 > 0x20 )
    {
      v4 = v10;
    }
    if ( (a2 & 0x400) != 0 )
    {
      v5 = v10;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v4 + v3 + 1634 + 2 * (_DWORD)v5, 'LwtE');
  v12 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v13 = (char *)(Pool2 + 204);
  if ( v4 )
  {
    Pool2[165] = v13;
    v13 = (char *)Pool2 + v4 + 1632;
  }
  if ( (_DWORD)v5 )
  {
    Pool2[197] = v13;
    Pool2[198] = &v13[v5];
    v13 += 2 * v5;
  }
  memmove(v13, a1[1], *(unsigned __int16 *)a1);
  RtlInitUnicodeString((PUNICODE_STRING)(v12 + 136), (PCWSTR)v13);
  *(_DWORD *)(v12 + 12) = a2;
  *(_DWORD *)(v12 + 300) = (a2 & 0x1000000) != 0 ? 1 : 512;
  if ( a2 < 0 && (a2 & 0x1000000) != 0 )
  {
    *(_DWORD *)(v12 + 12) = a2 & 0x7FFFFFFF;
  }
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    _InterlockedOr((volatile signed __int32 *)(v12 + 816), 4u);
  }
  if ( (a2 & 0x8000) != 0 )
  {
    v14 = (void *)(v12 + 272);
LABEL_18:
    *(_QWORD *)(v12 + 264) = v14;
    goto LABEL_19;
  }
  if ( (a2 & 0x4000) != 0 )
  {
    v14 = &EtwpGlobalSequence;
    goto LABEL_18;
  }
LABEL_19:
  *(_QWORD *)(v12 + 1592) = -1LL;
  *(_DWORD *)(v12 + 320) = 1;
  v15 = (unsigned __int64)MmGetNumberOfPhysicalPages(0) >> 8;
  if ( (unsigned int)v15 > 0x200 )
  {
    v21 = 0x10000;
    if ( (unsigned int)v15 <= 0x400 )
    {
      v21 = 0x4000;
    }
    *(_DWORD *)(v12 + 4) = v21;
  }
  else
  {
    *(_DWORD *)(v12 + 4) = 0x2000;
  }
  UsedProcessorCount = EtwpQueryUsedProcessorCount(v12);
  *(_DWORD *)(v12 + 224) = 2 * UsedProcessorCount;
  if ( (a2 & 0x4000000) == 0 )
  {
    goto LABEL_22;
  }
  if ( EtwpInitializeCompression(v12) < 0 )
  {
    ExFreePoolWithTag((PVOID)v12, 0);
    return 0LL;
  }
  if ( (a2 & 0x400) != 0 )
  {
    *(_DWORD *)(v12 + 224) += 4;
  }
LABEL_22:
  *(_DWORD *)(v12 + 236) = *(_DWORD *)(v12 + 224) + 22;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v12 + 792));
  KeInitializeMutex((PRKMUTEX)(v12 + 632), 0);
  *(_QWORD *)(v12 + 688) = 0LL;
  v17 = 4 * UsedProcessorCount;
  v18 = 16 * UsedProcessorCount;
  *(_QWORD *)(v12 + 336) = v12 + 328;
  *(_QWORD *)(v12 + 328) = v12 + 328;
  *(_QWORD *)(v12 + 48) = v12 + 56;
  *(_QWORD *)(v12 + 56) = 0LL;
  *(_QWORD *)(v12 + 64) = v12 + 72;
  *(_QWORD *)(v12 + 72) = 0LL;
  *(_QWORD *)(v12 + 88) = v12 + 80;
  *(_QWORD *)(v12 + 80) = v12 + 80;
  *(_QWORD *)(v12 + 104) = v12 + 96;
  *(_QWORD *)(v12 + 96) = v12 + 96;
  *(_QWORD *)(v12 + 1312) = v12 + 1304;
  *(_QWORD *)(v12 + 1304) = v12 + 1304;
  *(_WORD *)(v12 + 1328) = 0;
  *(_QWORD *)(v12 + 1336) = 0LL;
  *(_QWORD *)(v12 + 696) = 0LL;
  v19 = 16;
  if ( v17 < 0x10 )
  {
    v17 = 16;
  }
  if ( v18 >= 0x10 )
  {
    v19 = v18;
  }
  EtwpInitializeApcPool(v12 + 832, v12, v17, v19);
  KeInitializeEvent((PRKEVENT)(v12 + 456), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v12 + 480), SynchronizationEvent, 0);
  KeInitializeTimerEx((PKTIMER)(v12 + 504), SynchronizationTimer);
  KeInitializeDpc((PRKDPC)(v12 + 568), (PKDEFERRED_ROUTINE)EtwpLoggerDpc, (PVOID)v12);
  return v12;
}
