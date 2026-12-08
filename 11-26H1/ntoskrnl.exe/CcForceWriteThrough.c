/*
 * XREFs of CcForceWriteThrough
 * Callers:
 *     CcCopyWriteWontFlush
 *     CcMapAndCopyInToCache
 *     CcPrepareMdlWrite
 * Callees:
 *     CcCanIWriteStreamEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeDisableInterrupts
 *     KeReleaseInStackQueuedSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRcuReadLock
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall CcForceWriteThrough(PFILE_OBJECT a1, int a2, __int64 a3, char a4)
{
  unsigned int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // r13
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v11; // cl
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _QWORD *SharedCacheMap; // rcx
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int64 DispatchPin; // rdi
  bool v16; // r8
  unsigned int NestingLevel; // eax
  int v18; // esi
  unsigned int v19; // eax
  unsigned __int8 v20; // bl
  struct _KTHREAD *CurrentThread; // rdx
  int v23; // ecx
  unsigned __int64 v24; // rax
  int v25; // eax
  struct _KPRCB *v26; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  _QWORD *p_Type; // rax
  __int64 v31; // rcx
  __int64 *i; // rax
  __int64 *v33; // rcx
  __int64 *j; // rax
  signed __int32 v35[8]; // [rsp+0h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  int v37; // [rsp+98h] [rbp+10h]

  v37 = a2;
  v7 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    v9 = *(_QWORD *)(a3 + 536);
    v8 = *(_QWORD *)(a3 + 600);
  }
  else
  {
    v8 = 0LL;
    v9 = *((_QWORD *)PspSystemPartition + 1);
    if ( CcEnablePerVolumeLazyWriter )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql < 2u )
      {
        v11 = KeGetCurrentIrql();
        if ( v11 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(v11, a2);
        }
      }
      KiRcuReadLock(CurrentIrql);
      if ( CcEnablePerVolumeLazyWriter )
      {
        SectionObjectPointer = a1->SectionObjectPointer;
        if ( SectionObjectPointer && (SharedCacheMap = SectionObjectPointer->SharedCacheMap) != 0LL )
        {
          v8 = SharedCacheMap[75];
        }
        else
        {
          p_Type = &a1->Type;
          if ( a1->Vpb )
          {
            p_Type = &a1->Vpb->Type;
          }
          v31 = p_Type[1];
          for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
          {
            if ( *(i - 1) == v31 )
            {
              v33 = i + 24;
              for ( j = (__int64 *)i[24]; j != v33; j = (__int64 *)*j )
              {
                v8 = (__int64)(j - 74);
                if ( *(j - 70) == v9 )
                {
                  goto LABEL_12;
                }
              }
              v8 = 0LL;
              break;
            }
          }
        }
      }
LABEL_12:
      CurrentPrcb = KeGetCurrentPrcb();
      DispatchPin = CurrentPrcb->RcuData.DispatchPin;
      v16 = KeDisableInterrupts();
      NestingLevel = CurrentPrcb->RcuData.NestingLevel;
      if ( !NestingLevel )
      {
        __fastfail(0xEu);
      }
      v18 = 0;
      v19 = NestingLevel - 1;
      CurrentPrcb->RcuData.NestingLevel = v19;
      if ( !v19 )
      {
        if ( CurrentPrcb->RcuData.IdleState < 0 )
        {
          _InterlockedAnd8(&CurrentPrcb->RcuData.IdleState, 0x7Fu);
          if ( CurrentPrcb->RcuData.GracePeriodNeeded )
          {
            CurrentPrcb->RcuData.GracePeriodNeeded = 0;
            _InterlockedOr(v35, 0);
            CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F16428;
          }
        }
        v18 = 1;
      }
      if ( v16 )
      {
        v26 = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)v26->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v28 = *SchedulerAssist;
          do
          {
            v29 = v28;
            v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
          }
          while ( v29 != v28 );
          if ( (v28 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v26);
          }
        }
        _enable();
      }
      if ( v18 )
      {
        if ( CurrentPrcb->RcuData.ExpediteReporting )
        {
          KiRcuCheckQuiescent(KeGetCurrentPrcb());
        }
        if ( (unsigned __int8)DispatchPin < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), DispatchPin);
          }
          __writecr8(DispatchPin);
        }
      }
    }
    v7 = v37;
  }
  if ( (a1->Flags & 0x1000000) != 0 && !CcCanIWriteStreamEx(v9, v8, a1, v7, 0, 0, 0LL) )
  {
    goto LABEL_36;
  }
  v20 = 0;
  if ( a4 )
  {
    CurrentThread = KeGetCurrentThread();
    v23 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v24 = CurrentThread->Process[1].Padding[3];
    if ( v24 )
    {
      v25 = *(_DWORD *)(v24 + 1084);
      if ( v23 >= v25 )
      {
        v23 = v25;
      }
    }
    if ( (v23 >= 2 || CurrentThread != KeGetCurrentThread() || !LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink))
      && v23 <= 0
      && (a1->Flags & 0x8000) == 0 )
    {
LABEL_36:
      v20 = 1;
      if ( a4 && (*(_DWORD *)(a3 + 152) & 0x400) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 768), &LockHandle);
        *(_DWORD *)(a3 + 152) |= 0x400u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  return v20;
}
