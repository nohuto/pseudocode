/*
 * XREFs of KeSrcuReadUnlock
 * Callers:
 *     KiSrcuReadUnlockIpi
 *     KiSrcuReadUnlockRemote
 * Callees:
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReadUnlockRemote
 *     KiSrcuReportQuiescent
 */

void KeSrcuReadUnlock(PKE_SRCU Rcu, PKE_SRCU_LOCK Lock)
{
  int v4; // ebp
  bool v5; // r11
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 Number; // rdx
  struct _KPRCB *v8; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  struct _LIST_ENTRY *Flink; // rdx
  __int64 *v13; // rdi
  __int64 v14; // rax
  _LIST_ENTRY *v15; // rax
  _LIST_ENTRY *v16; // rcx
  _LIST_ENTRY **v17; // rcx
  unsigned __int8 CurrentIrql; // bl
  int v19; // r15d
  unsigned __int8 v20; // cl
  struct _KPRCB *v21; // rcx
  signed __int32 *v22; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  int v25; // edi

  if ( (*((_DWORD *)Rcu + 43) & 1) != 0 )
  {
    v4 = 0;
    v5 = 0;
  }
  else
  {
    v4 = 1;
    v5 = KeDisableInterrupts();
  }
  CurrentPrcb = KeGetCurrentPrcb();
  Number = CurrentPrcb->Number;
  if ( Number != (unsigned __int16)LODWORD(Lock->Placeholder[0]) )
  {
    if ( v5 )
    {
      v8 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v10 = *SchedulerAssist;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
        }
        while ( v11 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v8);
        }
      }
      _enable();
    }
    KiSrcuReadUnlockRemote(Rcu, Lock);
    return;
  }
  Flink = (struct _LIST_ENTRY *)(Number << 6);
  v13 = (__int64 *)((char *)Flink + *((_QWORD *)Rcu + 4));
  if ( !*v13 )
  {
    __fastfail(0xEu);
  }
  v14 = *v13 - 1;
  *v13 = v14;
  if ( v14 )
  {
    goto LABEL_31;
  }
  if ( !CurrentPrcb->RcuData.IdleState )
  {
    goto LABEL_31;
  }
  v15 = (_LIST_ENTRY *)(v13 + 1);
  v16 = (_LIST_ENTRY *)v13[1];
  if ( !v16 )
  {
    goto LABEL_31;
  }
  if ( v16 == v15 )
  {
    CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
  }
  else
  {
    CurrentPrcb->RcuData.AwaitingCompletion = v16;
    Flink = v15->Flink;
    if ( v15->Flink->Blink != v15 || (v17 = (_LIST_ENTRY **)v13[2], *v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = Flink;
    Flink->Blink = (struct _LIST_ENTRY *)v17;
  }
  v15->Flink = 0LL;
  v13[3] = *(_QWORD *)(v13[7] + 56);
  if ( v13[3] == v13[4] )
  {
LABEL_31:
    if ( !v4 )
    {
      return;
    }
    v19 = 0;
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = 0;
    if ( !v4 )
    {
LABEL_41:
      v25 = KiSrcuReportQuiescent((__int64)v13, (__int64)CurrentPrcb);
      if ( v4 && CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( v25 )
      {
        KiSrcuFlushCompleted((__int64 *)Rcu, 1);
      }
      return;
    }
    v19 = 1;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      v20 = KeGetCurrentIrql();
      if ( v20 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(Flink) = 2;
        KiRaiseIrqlProcessIrqlFlags(v20, (int)Flink);
      }
    }
  }
  if ( v5 )
  {
    v21 = KeGetCurrentPrcb();
    v22 = (signed __int32 *)v21->SchedulerAssist;
    if ( v22 )
    {
      _m_prefetchw(v22);
      v23 = *v22;
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange(v22, v23 & 0xFFDFFFFF, v23);
      }
      while ( v24 != v23 );
      if ( (v23 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v21);
      }
    }
    _enable();
  }
  if ( v19 )
  {
    goto LABEL_41;
  }
}
