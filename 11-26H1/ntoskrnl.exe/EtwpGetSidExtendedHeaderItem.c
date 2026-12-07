/*
 * XREFs of EtwpGetSidExtendedHeaderItem
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 */

void *__fastcall EtwpGetSidExtendedHeaderItem(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rbp
  struct _KTHREAD *v7; // r15
  void *v8; // rdx
  AutoBoost *v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned int v11; // r14d
  bool v12; // zf
  int v13; // esi
  ULONG_PTR v14; // rax
  struct _KTHREAD *v15; // rax
  unsigned __int8 *v16; // rdx
  int v17; // r14d
  unsigned int v18; // ebp
  _KPROCESS *v19; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v21; // rtt
  _OWORD Src[4]; // [rsp+30h] [rbp-88h] BYREF
  int v24; // [rsp+70h] [rbp-48h]

  CurrentThread = KeGetCurrentThread();
  v24 = 0;
  memset(Src, 0, sizeof(Src));
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) == 0 )
  {
    goto LABEL_15;
  }
  v7 = KeGetCurrentThread();
  --v7->SpecialApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&CurrentThread[1].WaitBlockList, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (unsigned __int64 *)&CurrentThread[1].WaitBlockList,
      0,
      v9,
      (struct _KLOCK_ENTRIES *)&CurrentThread[1].WaitBlockList);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v10 = *(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL;
    ObfReferenceObjectWithTag((PVOID)v10, 'trhS');
    v11 = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
  }
  else
  {
    v11 = 0;
    v10 = 0LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)&CurrentThread[1].WaitBlockList);
  }
  KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
  v12 = v7->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != &v7->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v10 )
  {
LABEL_15:
    v13 = 1;
    v14 = PsReferencePrimaryTokenWithTag(Process, 0x74726853u);
LABEL_16:
    v10 = v14;
    goto LABEL_17;
  }
  v13 = 2;
  if ( v11 < 2 )
  {
    ObfDereferenceObjectWithTag((PVOID)v10, 'tlfD');
    v14 = PsReferencePrimaryTokenWithTag((__int64)CurrentThread->Process, 0x746C6644u);
    v13 = 1;
    goto LABEL_16;
  }
LABEL_17:
  v15 = KeGetCurrentThread();
  --v15->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 48), 1u);
  v16 = **(unsigned __int8 ***)(v10 + 152);
  v17 = 4 * v16[1];
  v18 = v17 + 8;
  if ( (unsigned int)(v17 + 8) <= 0x44 )
  {
    memmove(Src, v16, v18);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 48));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v13 == 1 )
  {
    v19 = CurrentThread->Process;
    _m_prefetchw(&v19[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v19[1].ActiveProcessors;
    while ( (v10 ^ ActiveProcessors) < 0xF )
    {
      v21 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v19[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
      if ( v21 == ActiveProcessors )
      {
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v10 - 48, -1, 0x74726853u);
        }
        goto LABEL_25;
      }
    }
  }
  ObfDereferenceObjectWithTag((PVOID)v10, 'trhS');
LABEL_25:
  *(_DWORD *)(a1 + 2) = 2;
  *(_WORD *)a1 = (v17 + 23) & 0xFFF8;
  *(_WORD *)(a1 + 6) = v17 + 8;
  memmove((void *)(a1 + 8), Src, v18);
  return memset_0((void *)(a1 + (unsigned int)(v17 + 16)), 0, ((v17 + 23) & 0xFFFFFFF8) - (v17 + 16));
}
