/*
 * XREFs of KiTimerExpirationDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     memset_0
 */

void __fastcall KiTimerExpirationDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // ebp
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 i; // rcx
  struct _KPRCB *v7; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  _QWORD v11[2]; // [rsp+30h] [rbp-1D8h] BYREF
  int v12; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-1C0h]

  v4 = (int)SystemArgument1;
  memset_0(&v12, 0, 0x190uLL);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    v11[0] = 0LL;
    v11[1] = 0LL;
    EtwTraceKernelEvent((__int64)v11, 1u, 0x40020000u, 3926, 0x500A02u);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  _disable();
  if ( KiSerializeTimerExpiration )
  {
    if ( CurrentPrcb->ClockOwner )
    {
      for ( i = 0LL; i != 2; ++i )
      {
        *(_DWORD *)(KiProcessorBlock[0] + 4 * i + 33680) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
      }
    }
  }
  else
  {
    CurrentPrcb->TimerTable.TableState.LastTimerHand[0] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
    CurrentPrcb->TimerTable.TableState.LastTimerHand[1] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
  }
  v7 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v7->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v9 = *SchedulerAssist;
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
    }
    while ( v10 != v9 );
    if ( (v9 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v7);
    }
  }
  _enable();
  KiTimerExpiration((__int64)CurrentPrcb, v4, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 1, &v12);
  CurrentPrcb->DpcData[0].ActiveDpc = 0LL;
  if ( CurrentPrcb->ClockOwner )
  {
    KiTimer2Expiration((__int64)CurrentPrcb, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, 1, 1, (__int64)&v12);
  }
}
