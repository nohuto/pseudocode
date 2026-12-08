/*
 * XREFs of PpmPerfSetProcessorIdle
 * Callers:
 *     PoIdle
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmPerfArbitratorApplyProcessorState
 */

char __fastcall PpmPerfSetProcessorIdle(__int64 a1, char *a2)
{
  char v2; // r12
  char v3; // bp
  bool v4; // r15
  __int64 v5; // rdi
  char v8; // si
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( PpmPerfQosEnabled && PpmPerfQosManageIdleProcessors && *(_DWORD *)(a1 + 35544) != 5 )
  {
    v5 = *(_QWORD *)(a1 + 35400);
    v8 = 1;
    if ( v5 && *(_BYTE *)(v5 + 169) )
    {
      v3 = 1;
      v4 = KeDisableInterrupts();
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 176));
    }
    if ( (*(_BYTE *)(a1 + 35552) & 0x20) == 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v10 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 35528);
      v11 = *(_QWORD *)(a1 + 35536);
      if ( v10 < v11 && !*(_BYTE *)(a1 + 35494) )
      {
        v12 = *(_DWORD *)(a1 + 236);
        if ( (v12 & 0x100) == 0 )
        {
          v2 = 1;
          v13 = v12 | 0x100;
LABEL_16:
          *(_DWORD *)(a1 + 236) = v13;
          KeUpdatePendingQosRequest((struct _KPRCB *)a1);
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      *(LARGE_INTEGER *)(a1 + 35528) = PerformanceCounter;
      *(_BYTE *)(a1 + 35494) = v10 >= 2 * v11;
    }
    *(_DWORD *)(a1 + 35544) = 5;
    PpmPerfArbitratorApplyProcessorState((struct _KPRCB *)a1, 1u, 0);
    *(_BYTE *)(a1 + 236) = 5;
  }
  v14 = *(_DWORD *)(a1 + 236);
  v8 = 0;
  if ( (v14 & 0x100) != 0 )
  {
    v13 = v14 & 0xFFFFFEFF;
    goto LABEL_16;
  }
LABEL_17:
  if ( v3 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(v5 + 176));
    if ( v4 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v17 = *SchedulerAssist;
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
        }
        while ( v18 != v17 );
        if ( (v17 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  if ( a2 )
  {
    *a2 = v8;
  }
  return v2;
}
