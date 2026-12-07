/*
 * XREFs of PerfLogExecutiveResourceRelease
 * Callers:
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PerfLogExecutiveResourceRelease(int a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v5; // r10
  struct _KPRCB *CurrentPrcb; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  signed __int64 Object; // rsi
  unsigned int v10; // r14d
  int v11; // r15d
  _QWORD *Pool2; // rax
  _QWORD *v13; // rbx
  signed __int64 v14; // rcx
  unsigned int i; // edx
  int v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned int v20; // r9d
  unsigned __int8 Group; // [rsp+30h] [rbp-88h]
  unsigned __int8 GroupIndex; // [rsp+31h] [rbp-87h]
  __int128 v25; // [rsp+40h] [rbp-78h] BYREF
  __int128 v26; // [rsp+50h] [rbp-68h]
  __int128 v27; // [rsp+60h] [rbp-58h]
  _QWORD v28[2]; // [rsp+70h] [rbp-48h] BYREF

  v25 = 0LL;
  v5 = a2;
  v26 = 0LL;
  v27 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v28[0] = __rdtsc();
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
  {
    return;
  }
  CurrentThread = KeGetCurrentThread();
  Group = CurrentPrcb->Group;
  GroupIndex = CurrentPrcb->GroupIndex;
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    return;
  }
  Object = (signed __int64)CurrentThread[1].WaitBlock[0].Object;
  v10 = a1 & 0xFFFF0000;
  v11 = EtwpEthreadSyncTrackingSequence;
  if ( !Object )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
    v13 = Pool2;
    if ( !Pool2 )
    {
      return;
    }
    v5 = a2;
    Pool2[2] = a2;
    *((_DWORD *)Pool2 + 8) = 0;
    *((_DWORD *)Pool2 + 7) = v10;
    *((_DWORD *)Pool2 + 10) = v11;
    Object = _InterlockedCompareExchange64(
               (volatile signed __int64 *)&CurrentThread[1].WaitBlock[0].Object,
               (signed __int64)Pool2,
               0LL);
    if ( !Object )
    {
      goto LABEL_22;
    }
    ExFreePoolWithTag(Pool2, 0);
    v5 = a2;
  }
  v14 = 0LL;
  for ( i = 0; i < 8; ++i )
  {
    v16 = *(_DWORD *)(Object + 28);
    if ( v16 == v10 && *(_QWORD *)(Object + 16) == v5 && *(_DWORD *)(Object + 40) == v11 )
    {
      goto LABEL_20;
    }
    if ( !v14 )
    {
      if ( v16 )
      {
        if ( *(_DWORD *)(Object + 40) < v11 )
        {
          v14 = Object;
          break;
        }
      }
      else
      {
        v14 = Object;
      }
    }
    Object += 64LL;
  }
  Object = v14;
  if ( v14 )
  {
    *(_QWORD *)(v14 + 16) = v5;
    *(_DWORD *)(v14 + 28) = v10;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_DWORD *)(v14 + 24) = 0;
    *(_DWORD *)(v14 + 40) = v11;
    *(_DWORD *)(v14 + 44) = 0;
  }
LABEL_20:
  if ( !Object )
  {
    return;
  }
  v13 = (_QWORD *)Object;
LABEL_22:
  if ( !*((_DWORD *)v13 + 8) )
  {
    goto LABEL_31;
  }
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
  if ( *((_DWORD *)v13 + 9) < (unsigned int)(a3 + 1) )
  {
    *((_DWORD *)v13 + 9) = a3 + 1;
  }
  if ( ((a1 - 65570) & 0xFFFFFFDF) == 0 )
  {
    v17 = v13[1];
    if ( v17 > 2 && *((_WORD *)v13 + 12) == Group && *((_BYTE *)v13 + 26) == GroupIndex )
    {
      v18 = v28[0] - v17;
    }
    else
    {
      v18 = 0LL;
    }
    if ( *v13 <= 1uLL
      || (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
        + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
       % EtwpExecutiveResourceContentionSampleRate )
    {
      v19 = *((_DWORD *)v13 + 11);
      v20 = a4;
      if ( (a4 <= v19 || (a4 - v19) % EtwpExecutiveResourceContentionSampleRate)
        && (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
          + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
         % EtwpExecutiveResourceReleaseSampleRate )
      {
        goto LABEL_31;
      }
    }
    else
    {
      v20 = a4;
    }
    DWORD2(v27) = a1;
    *(_QWORD *)&v27 = v5;
    *(_QWORD *)&v25 = v13[1];
    DWORD2(v26) = *((_DWORD *)v13 + 9);
    *((_QWORD *)&v25 + 1) = v18;
    *(_QWORD *)&v26 = *v13;
    HIDWORD(v27) = v20 - *((_DWORD *)v13 + 11);
    v28[1] = 48LL;
    HIDWORD(v26) = KeGetCurrentThread()[1].CurrentRunTime;
    v28[0] = &v25;
    EtwTraceKernelEvent((unsigned int)v28, 1, 537001984, 1323, 23074818);
LABEL_31:
    *((_DWORD *)v13 + 7) = 0;
    return;
  }
  if ( ((a1 - 65586) & 0xFFFFFFDF) == 0 )
  {
    *((_DWORD *)v13 + 8) = 2;
  }
}
