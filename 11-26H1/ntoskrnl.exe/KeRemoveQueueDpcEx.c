/*
 * XREFs of KeRemoveQueueDpcEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     DifKeRemoveQueueDpcWrapper
 *     EtwpFreeCompression
 *     ExpCancelTimer
 *     KeClearForceIdle
 *     KeMaskInterrupt
 *     KeRemoveQueueDpc
 *     KeSrcuFree
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiCheckAndRearmForceIdle
 *     KiSrcuNotifyWorkerAcquire
 *     VfWdCheckForSettingsChange
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeEnumerateNextProcessor
 *     KeGenericProcessorCallback
 *     KiAcquireReleaseDpcData
 *     KiGetDeepIdleProcessors
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset_0
 */

BOOLEAN KeRemoveQueueDpcEx(PRKDPC Dpc, BOOLEAN WaitIfActive)
{
  BOOLEAN v2; // bl
  BOOLEAN v4; // r15
  bool v5; // al
  PVOID DpcData; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int16 i; // cx
  struct _KPRCB *v16; // rax
  __int64 Group; // rcx
  ULONG TargetInfoAsUlong; // r13d
  unsigned __int16 TargetInfoAsUlong_high; // ax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // r14
  __int64 v24; // r12
  SINGLE_LIST_ENTRY *v25; // rcx
  SINGLE_LIST_ENTRY *p_DpcListEntry; // rax
  struct _SINGLE_LIST_ENTRY *Next; // rax
  __int64 v28; // rax
  KAFFINITY ProcessorHistory; // rdx
  unsigned int v30; // ecx
  __int64 v31; // rax
  bool v32; // [rsp+21h] [rbp-DFh]
  int v34; // [rsp+24h] [rbp-DCh] BYREF
  PVOID v35; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v36[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v37; // [rsp+40h] [rbp-C0h]
  int v38; // [rsp+42h] [rbp-BEh]
  __int16 v39; // [rsp+46h] [rbp-BAh]
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v41; // [rsp+50h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v42; // [rsp+160h] [rbp+60h] BYREF

  v2 = WaitIfActive;
  memset_0(&v42.8, 0, sizeof(v42.8));
  v38 = 0;
  v39 = 0;
  v34 = 0;
  memset_0(&v41, 0, sizeof(v41));
  v4 = 0;
  v5 = KeDisableInterrupts();
  DpcData = Dpc->DpcData;
  v32 = v5;
  v35 = DpcData;
  if ( DpcData )
  {
    TargetInfoAsUlong = Dpc->TargetInfoAsUlong;
    TargetInfoAsUlong_high = HIWORD(Dpc->TargetInfoAsUlong) - 2048;
    if ( HIWORD(Dpc->TargetInfoAsUlong) < 0x800u )
    {
      TargetInfoAsUlong_high = HIWORD(Dpc->TargetInfoAsUlong);
    }
    v20 = KiProcessorBlock[TargetInfoAsUlong_high];
    if ( (_BYTE)TargetInfoAsUlong == 26 && *(_BYTE *)(v20 + 14648) )
    {
      v21 = 14592LL;
      v22 = 14600LL;
      v23 = 14576LL;
      v24 = 14584LL;
    }
    else
    {
      v21 = 14544LL;
      v22 = 14552LL;
      v23 = 14528LL;
      v24 = 14536LL;
    }
    SpinLock = (PKSPIN_LOCK)(v20 + v21);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + v21));
    if ( v35 == Dpc->DpcData && TargetInfoAsUlong == Dpc->TargetInfoAsUlong )
    {
      v25 = (SINGLE_LIST_ENTRY *)(v23 + v20);
      --*(_DWORD *)(v22 + v20);
      p_DpcListEntry = &Dpc->DpcListEntry;
      while ( v25->Next != p_DpcListEntry )
      {
        v25 = v25->Next;
      }
      Next = p_DpcListEntry->Next;
      v25->Next = Next;
      if ( !Next )
      {
        *(_QWORD *)(v24 + v20) = v25;
      }
      v4 = 1;
      Dpc->DpcData = 0LL;
      v28 = *(_QWORD *)(v20 + 36728);
      if ( v28 && v23 == 14528 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
      }
    }
    else
    {
      v4 = 0;
    }
    KxReleaseSpinLock(SpinLock);
    v5 = v32;
    v2 = WaitIfActive;
    DpcData = v35;
  }
  if ( v5 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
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
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  if ( v2 && Dpc->ProcessorHistory )
  {
    *(_QWORD *)&v42.Count = 2097153LL;
    memset_0(&v42.8, 0, sizeof(v42.8));
    *(_QWORD *)&v41.Count = 2097153LL;
    memset_0(&v41.8, 0, sizeof(v41.8));
    KiGetDeepIdleProcessors(&v42, &v41);
    if ( v41.Count )
    {
      ProcessorHistory = Dpc->ProcessorHistory;
      v30 = 0;
      do
      {
        v31 = v30++;
        v41.Bitmap[v31] &= ProcessorHistory;
      }
      while ( v30 < v41.Count );
    }
    v16 = KeGetCurrentPrcb();
    Group = v16->Group;
    if ( v41.Count > (unsigned __int16)Group )
    {
      v41.Bitmap[Group] &= ~v16->GroupSetMember;
    }
    v36[1] = (unsigned __int16 *)v41.Bitmap[0];
    v37 = 0;
    v36[0] = (unsigned __int16 *)&v41;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v34, v36) )
    {
      v12 = KiProcessorBlock[v34];
      if ( Dpc->Type == 26 && *(_BYTE *)(v12 + 14648) )
      {
        v13 = 14576LL;
        v14 = 14608LL;
      }
      else
      {
        v13 = 14528LL;
        v14 = 14560LL;
      }
      if ( !DpcData )
      {
        KiAcquireReleaseDpcData(v13 + v12);
      }
      if ( *(PRKDPC *)(v14 + v12) != Dpc && (unsigned int)v41.Count > *(unsigned __int8 *)(v12 + 208) )
      {
        v41.Bitmap[*(unsigned __int8 *)(v12 + 208)] &= ~*(_QWORD *)(v12 + 200);
      }
    }
    for ( i = 0; i < v41.Count; ++i )
    {
      if ( v41.Bitmap[i] )
      {
        KeGenericProcessorCallback((__int64 *)&v41, (__int64)xHalTimerWatchdogStop, 0LL, 2);
        return v4;
      }
    }
  }
  return v4;
}
