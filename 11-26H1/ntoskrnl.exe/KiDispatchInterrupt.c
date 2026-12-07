/*
 * XREFs of KiDispatchInterrupt
 * Callers:
 *     KiDpcInterruptBypass
 *     KiDpcInterruptDispatchTrap
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeIsUserVaAccessAllowed
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDeferGroupSchedulingPreemption
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapStacksAndRetireDpcList
 */

void __fastcall KiDispatchInterrupt(char a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int64 v3; // rax
  __int64 CurrentPrcb; // rsi
  __int64 v5; // rbp
  struct _KPRCB *v6; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KTHREAD *v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  char IsUserVaAccessAllowed; // di
  __int64 v16; // r8
  struct _KTHREAD *v17; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v18; // r8
  __int64 i; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // r8
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  unsigned __int64 v26; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = *(_WORD *)(a2 + 368);
    v3 = *(_QWORD *)(a2 + 360);
    if ( v2 == 51 )
    {
      if ( v3 > qword_140FC25B8 && v3 <= qword_140FC25A8 )
      {
        *(_QWORD *)(a2 + 360) = qword_140FC25B8;
      }
    }
    else if ( v2 == 16
           && v3 > (unsigned __int64)ExpInterlockedPopEntrySListResume
           && v3 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
    {
      *(_QWORD *)(a2 + 48) |= 0x10000uLL;
    }
  }
  _disable();
  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  v5 = *(_QWORD *)(CurrentPrcb + 8);
  *(_BYTE *)(v5 + 390) = a1;
  if ( (*(_BYTE *)(CurrentPrcb + 14652) & 0xBF) != 0 )
  {
    KiSwapStacksAndRetireDpcList((struct _KPRCB *)CurrentPrcb, *(_QWORD *)(CurrentPrcb + 14624));
  }
  v6 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v6->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v24 = *SchedulerAssist;
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange(SchedulerAssist, v24 & 0xFFDFFFFF, v24);
    }
    while ( v25 != v24 );
    if ( (v24 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v6);
    }
  }
  _enable();
  if ( *(_BYTE *)(CurrentPrcb + 14649) )
  {
    *(_BYTE *)(CurrentPrcb + 14649) = 0;
    KiQuantumEnd();
    return;
  }
  if ( *(_QWORD *)(CurrentPrcb + 16)
    && ((*(_BYTE *)(v5 + 2) & 4) == 0 || !KiDeferGroupSchedulingPreemption(v5, (struct _KPRCB *)CurrentPrcb)) )
  {
    KiCaptureTotalCyclesCurrentThread(CurrentPrcb, v5);
    KiRcuCheckQuiescent(CurrentPrcb);
    KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)v5, v8);
    v26 = CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
    v9 = 0;
LABEL_11:
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(CurrentPrcb + 48), 0LL) )
    {
      v10 = *(_QWORD *)(CurrentPrcb + 16);
      *(_QWORD *)(CurrentPrcb + 16) = 0LL;
      *(_QWORD *)(CurrentPrcb + 8) = v10;
      if ( *(_BYTE *)(v10 + 388) == 1 )
      {
        *(_DWORD *)(v10 + 132) += SharedUserData.TickCount.LowPart - *(_DWORD *)(v10 + 436);
      }
      *(_BYTE *)(v10 + 388) = 2;
      v11 = *(_QWORD *)(CurrentPrcb + 192);
      v12 = *(_QWORD *)(CurrentPrcb + 200);
      if ( (*(_QWORD *)(v11 + 400) & v12) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 400), ~v12);
      }
      v13 = *(_QWORD *)(v10 + 104);
      if ( v13 )
      {
        v14 = v13 + *(unsigned int *)(CurrentPrcb + 216);
        if ( v14 )
        {
          if ( (*(_WORD *)(v14 + 128) & 0x200) == 0 )
          {
            v22 = CurrentPrcb + 35672;
            while ( (*(_WORD *)(v14 + 128) & 0x200) == 0 )
            {
              v23 = *(_QWORD **)(v22 + 8);
              if ( *v23 != v22 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)(v14 + 88) = v22;
              *(_QWORD *)(v14 + 96) = v23;
              *v23 = v14 + 88;
              *(_QWORD *)(v22 + 8) = v14 + 88;
              v22 = v14 + 88;
              *(_WORD *)(v14 + 128) = *(_WORD *)(v14 + 128) & 0xF1FF | 0x200;
              v14 = *(_QWORD *)(v14 + 440);
              if ( !v14 )
              {
                break;
              }
              ++*(_QWORD *)(v14 + 416);
            }
          }
        }
      }
      *(_BYTE *)(v5 + 643) = 31;
      KiQueueReadyThread((struct _KPRCB *)CurrentPrcb, (__int64 *)&v26, (__int64 *)v5, 0);
      IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
      if ( KeSmapEnabled )
      {
        __asm { stac }
      }
      LOBYTE(v16) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64))KiSwapContext)(v5, v10, v16);
      if ( !IsUserVaAccessAllowed && KeSmapEnabled )
      {
        __asm { clac }
      }
      KiAbProcessPostContextSwitch(v5, v17, v18);
      return;
    }
    while ( 1 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_38:
          HvlNotifyLongSpinWait(v9);
          goto LABEL_14;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v20 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v20 + 35) & 1) != 0 )
          {
            v21 = *(_QWORD *)(v20 + 36728);
            if ( !v21 || !*(_BYTE *)(v21 + 65) || !*(_BYTE *)(v21 + 64) )
            {
              goto LABEL_38;
            }
          }
        }
      }
      _mm_pause();
LABEL_14:
      if ( !*(_QWORD *)(CurrentPrcb + 48) )
      {
        goto LABEL_11;
      }
    }
  }
}
