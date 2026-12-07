/*
 * XREFs of ExInitializeFastResourceAcquired
 * Callers:
 *     DifExInitializeFastResourceAcquiredWrapper
 * Callees:
 *     ExInitializeFastResource2
 *     KeAbEncodeLockHandle
 *     KeAbPreAcquire
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExInitializeFastResourceAcquired(ULONG_PTR a1, int a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  char v5; // bp
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rcx
  unsigned __int64 *v9; // rax
  struct _KTHREAD **v10; // rdx
  struct _KTHREAD ***v11; // r9
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rax
  struct _KTHREAD **SparePtr; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  signed __int32 *v18; // r8
  signed __int32 v19; // ett

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  ExInitializeFastResource2(a1, a2 & 0xFFFFFFF9, -1);
  if ( (v5 & 6) != 0 )
  {
    v8 = KeAbPreAcquire(a1, 0LL, 0LL, v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( (v5 & 2) != 0 )
  {
    v11 = (struct _KTHREAD ***)(a1 + 64);
    *(_QWORD *)a1 |= 1uLL;
    *(_QWORD *)(a1 + 80) = CurrentThread;
    *(_DWORD *)(a1 + 96) = 1;
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v8 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v8 + 10) = 1;
      }
      *(_BYTE *)(a1 + 100) = KeAbEncodeLockHandle(v8);
    }
    _disable();
    p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
    SparePtr = (struct _KTHREAD **)CurrentThread[1].WaitBlock[3].SparePtr;
    if ( SparePtr[1] != (struct _KTHREAD *)&CurrentThread[1].LastXStateSaveDebugInfo )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v11 = SparePtr;
    *(_QWORD *)(a1 + 72) = p_LastXStateSaveDebugInfo;
    SparePtr[1] = (struct _KTHREAD *)v11;
    *p_LastXStateSaveDebugInfo = (unsigned __int64)v11;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( !SchedulerAssist )
    {
      goto LABEL_26;
    }
    _m_prefetchw(SchedulerAssist);
    v16 = *SchedulerAssist;
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
    }
    while ( v17 != v16 );
    goto LABEL_30;
  }
  if ( (v5 & 4) == 0 )
  {
    return;
  }
  *(_QWORD *)a1 = *(_QWORD *)a1 & 3LL | 4;
  if ( a3 != a1 + 64 )
  {
    *(_QWORD *)(a3 + 24) = a1;
  }
  *(_QWORD *)(a3 + 16) = CurrentThread;
  *(_DWORD *)(a3 + 32) = 1;
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v8 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v8 + 10) = 1;
    }
    *(_BYTE *)(a3 + 36) = KeAbEncodeLockHandle(v8);
  }
  _disable();
  v9 = &CurrentThread[1].LastXStateSaveDebugInfo;
  v10 = (struct _KTHREAD **)CurrentThread[1].WaitBlock[3].SparePtr;
  if ( v10[1] != (struct _KTHREAD *)&CurrentThread[1].LastXStateSaveDebugInfo )
  {
    goto LABEL_12;
  }
  *(_QWORD *)a3 = v10;
  *(_QWORD *)(a3 + 8) = v9;
  v10[1] = (struct _KTHREAD *)a3;
  *v9 = a3;
  CurrentPrcb = KeGetCurrentPrcb();
  v18 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( v18 )
  {
    _m_prefetchw(v18);
    v16 = *v18;
    do
    {
      v19 = v16;
      v16 = _InterlockedCompareExchange(v18, v16 & 0xFFDFFFFF, v16);
    }
    while ( v19 != v16 );
LABEL_30:
    if ( (v16 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
LABEL_26:
  _enable();
}
