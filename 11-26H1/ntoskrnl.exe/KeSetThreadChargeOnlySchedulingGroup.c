/*
 * XREFs of KeSetThreadChargeOnlySchedulingGroup
 * Callers:
 *     NtSetInformationThread
 *     PspExitThread
 *     PspUpdateContainerImpersonation
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquireThreadStateLockForWrite
 *     KiActivateScb
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 */

char __fastcall KeSetThreadChargeOnlySchedulingGroup(struct _KTHREAD *a1, __int64 a2)
{
  _KSCHEDULING_GROUP *v2; // r15
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r12
  struct _KPRCB *v6; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v8; // esi
  char v9; // di
  unsigned __int64 v10; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  _QWORD *v17; // [rsp+80h] [rbp+30h] BYREF

  v2 = (_KSCHEDULING_GROUP *)a2;
  v17 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  _disable();
  KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)a1, 0LL);
  v6 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v6->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v12 = *SchedulerAssist;
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v6);
    }
  }
  _enable();
  v8 = 0;
  v9 = 1;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->ThreadLock );
  }
  if ( v2 )
  {
    if ( !a1->SchedulingGroup && (a1->ThreadFlags2 & 8) == 0 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      if ( (unsigned int)KiAcquireThreadStateLockForWrite((__int64)a1, &v14) == 2 )
      {
        KiActivateScb((struct _KPRCB *)v14.Ptr, (struct _KSCB *)((char *)v2 + *(unsigned int *)(v14.Ptr + 216)));
      }
      _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 9u);
      a1->SchedulingGroup = v2;
      _interlockedbittestandset(&a1->Header.Lock, 0x12u);
      goto LABEL_18;
    }
LABEL_24:
    v9 = 0;
    goto LABEL_19;
  }
  if ( (*((_DWORD *)&a1->0 + 1) & 0x200) != 0 )
  {
    v14 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    KiAcquireThreadStateLockForWrite((__int64)a1, &v14);
    _interlockedbittestandreset(&a1->Header.Lock, 0x12u);
    a1->SchedulingGroup = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 9u);
LABEL_18:
    KiReleaseThreadStateLock(v10, (__int64)&v14);
    goto LABEL_19;
  }
  if ( (a1->ThreadFlags2 & 8) == 0 )
  {
    goto LABEL_24;
  }
  _interlockedbittestandreset(&a1->ThreadFlags2, 3u);
LABEL_19:
  a1->ThreadLock = 0LL;
  KiReadyDeferredReadyList(CurrentPrcb, &v17);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v9;
}
