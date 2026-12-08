/*
 * XREFs of KiSetThreadSchedulingGroup
 * Callers:
 *     KeSetProcessSchedulingGroup
 *     KeStartThread
 *     KeTerminateThread
 * Callees:
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceThreadSchedulingGroup
 *     KeYieldProcessorEx
 *     KiAcquireThreadStateLockForWrite
 *     KiActivateScb
 *     KiInsertDeferredReadyList
 *     KiReadyDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiRemoveThreadFromSharedReadyQueue
 *     KiUpdateThreadSchedulingProperties
 *     KiUpdateTotalCyclesCurrentThread
 */

unsigned __int64 __fastcall KiSetThreadSchedulingGroup(struct _KTHREAD *a1, _KSCHEDULING_GROUP *a2)
{
  struct _KPRCB *CurrentPrcb; // r15
  struct _KPRCB *v5; // rcx
  signed __int32 *SchedulerAssist; // r8
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rsi
  unsigned __int64 result; // rax
  int v9; // r14d
  unsigned __int64 v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+80h] [rbp+30h] BYREF
  struct _SINGLE_LIST_ENTRY v17; // [rsp+88h] [rbp+38h] BYREF

  v17.Next = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( a1 == CurrentPrcb->CurrentThread )
  {
    _disable();
    KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)a1, 0LL);
    v5 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v5->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v5);
      }
    }
    _enable();
  }
  v16.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( a1->ThreadLock );
  }
  SchedulingGroup = a1->SchedulingGroup;
  if ( a2 )
  {
    if ( (*((_DWORD *)&a1->0 + 1) & 0x200) != 0 )
    {
      KiRemoveThreadFromSchedulingGroup(a1, 1, &v17);
      _interlockedbittestandset(&a1->ThreadFlags2, 3u);
      SchedulingGroup = 0LL;
    }
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v9 = KiAcquireThreadStateLockForWrite((__int64)a1, &v13);
    if ( v9 == 2 )
    {
      KiActivateScb((struct _KPRCB *)v13.Ptr, (struct _KSCB *)((char *)a2 + *(unsigned int *)(v13.Ptr + 216)));
    }
    a1->SchedulingGroup = a2;
    _interlockedbittestandset(&a1->Header.Lock, 0x12u);
    KiUpdateThreadSchedulingProperties(a1, v9, (__int64)&v13);
    if ( v9 == 1 )
    {
      v10 = v14;
      if ( (_QWORD)v14 )
      {
        if ( (*((_DWORD *)&a1->0 + 1) & 0x2000) == 0 )
        {
          KiRemoveThreadFromSharedReadyQueue(v14, (__int64)a1, a1->Priority);
          KiInsertDeferredReadyList(&v17, (__int64)a1);
        }
      }
    }
    KiReleaseThreadStateLock(v10, (__int64)&v13);
  }
  else
  {
    KiRemoveThreadFromSchedulingGroup(a1, 0, &v17);
  }
  a1->ThreadLock = 0LL;
  result = KiReadyDeferredReadyList(CurrentPrcb, &v17);
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    return EtwTraceThreadSchedulingGroup((__int64)a1, (__int64)SchedulingGroup, (__int64)a2);
  }
  return result;
}
