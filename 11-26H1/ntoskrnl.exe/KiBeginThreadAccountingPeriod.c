/*
 * XREFs of KiBeginThreadAccountingPeriod
 * Callers:
 *     <none>
 * Callees:
 *     KiInsertDeferredPreemptionApc
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KiBeginThreadAccountingPeriod(__int64 a1, struct _KTHREAD *a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  char v6; // r11
  UCHAR Size; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE *SchedulerAssist; // rax
  _QWORD *SparePtr; // r9
  __int64 v15; // rsi
  struct _KPRCB *v16; // rcx
  signed __int32 *v17; // r8
  __int64 v18; // r11
  unsigned int v19; // ebp
  __int64 i; // r10
  int v21; // eax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v23; // rcx
  _QWORD *v24; // rbx
  __int64 v25; // r11
  unsigned int v26; // edi
  __int64 v27; // r9
  __int64 j; // r10
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v32; // r8
  signed __int32 v33; // eax
  signed __int32 v34; // ett

  CurrentThread = a2;
  if ( a2 )
  {
    v6 = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 0;
  }
  Size = CurrentThread->Header.Size;
  if ( (Size & 0x20) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 35392);
    if ( v8 && (v9 = *(_QWORD *)(a1 + 35400)) != 0 )
    {
      v10 = *(_DWORD *)(v9 + 148);
      if ( v10 == -1 )
      {
        v10 = *(_DWORD *)(v9 + 160);
      }
      else if ( v10 >= *(_DWORD *)(v8 + 536) )
      {
        v10 = *(_DWORD *)(v8 + 536);
      }
    }
    else
    {
      v10 = 100;
    }
    v11 = 0LL;
    do
    {
      if ( v10 <= *(unsigned __int16 *)(a1 + 2 * v11 + 35604) )
      {
        break;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < 3 );
    v12 = 8 * ((*(_BYTE *)(a1 + 35488) != 0) + 2 * v11) + 34816;
    *(_QWORD *)(v12 + a1) += a3;
  }
  if ( (Size & 0x40) != 0 )
  {
    SchedulerAssist = CurrentThread->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[64] = 1;
    }
  }
  *(_BYTE *)(a1 + 32) = 0;
  if ( v6 )
  {
    if ( (Size & 0xB6) == 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v32 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v32 )
      {
        _m_prefetchw(v32);
        v33 = *v32;
        do
        {
          v34 = v33;
          v33 = _InterlockedCompareExchange(v32, v33 & 0xFFDFFFFF, v33);
        }
        while ( v34 != v33 );
        if ( (v33 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      goto LABEL_23;
    }
    SparePtr = CurrentThread->WaitBlock[0].SparePtr;
    if ( SparePtr )
    {
      v15 = SparePtr[4];
      if ( v15 )
      {
        v18 = 0LL;
        v19 = KiHwCountersCount;
        for ( i = 1LL; (unsigned int)v18 < v19; v18 = (unsigned int)(v18 + 1) )
        {
          if ( (v15 & i) != 0 )
          {
            SparePtr[3 * v18 + 6] = __readpmc(KiHwCounters[v18]);
          }
          i *= 2LL;
        }
      }
      if ( (SparePtr[2] & 1) != 0 )
      {
        ++*((_DWORD *)SparePtr + 5);
        *SparePtr |= 1LL << CurrentThread->WaitReason;
      }
    }
    v16 = KeGetCurrentPrcb();
    v17 = (signed __int32 *)v16->SchedulerAssist;
    if ( v17 )
    {
      _m_prefetchw(v17);
      v29 = *v17;
      do
      {
        v30 = v29;
        v29 = _InterlockedCompareExchange(v17, v29 & 0xFFDFFFFF, v29);
      }
      while ( v30 != v29 );
      if ( (v29 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
    _enable();
    if ( (CurrentThread->Header.Size & 4) != 0 )
    {
      v21 = *(&CurrentThread->MiscFlags + 1);
      if ( (v21 & 0x800) == 0 )
      {
        if ( (v21 & 0x400) != 0 )
        {
          goto LABEL_23;
        }
        if ( CurrentThread->Priority >= 16 )
        {
          goto LABEL_23;
        }
        if ( (v21 & 0x200) != 0 )
        {
          goto LABEL_23;
        }
        SchedulingGroup = CurrentThread->SchedulingGroup;
        if ( !SchedulingGroup )
        {
          goto LABEL_23;
        }
        v23 = (char *)SchedulingGroup + *(unsigned int *)(a1 + 216);
        if ( !v23 )
        {
          goto LABEL_23;
        }
        while ( (v23[128] & 2) == 0 )
        {
          v23 = (char *)*((_QWORD *)v23 + 55);
          if ( !v23 )
          {
            goto LABEL_23;
          }
        }
      }
      KiInsertDeferredPreemptionApc(a1, (__int64)CurrentThread, 1);
    }
LABEL_23:
    if ( KiHgsPlusEnabled )
    {
      CurrentThread->WpsFeedback->FeedbackStartTime = __rdtsc();
      CurrentThread->WpsFeedback->FeedbackCycles = 0LL;
    }
    return;
  }
  if ( (Size & 2) != 0 )
  {
    v24 = CurrentThread->WaitBlock[0].SparePtr;
    v25 = v24[4];
    if ( v25 )
    {
      v26 = KiHwCountersCount;
      v27 = 0LL;
      for ( j = 1LL; (unsigned int)v27 < v26; v27 = (unsigned int)(v27 + 1) )
      {
        if ( (v25 & j) != 0 )
        {
          v24[3 * v27 + 6] = __readpmc(KiHwCounters[v27]);
        }
        j *= 2LL;
      }
    }
  }
}
