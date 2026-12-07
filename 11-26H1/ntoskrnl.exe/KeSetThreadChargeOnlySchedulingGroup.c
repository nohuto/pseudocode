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

char __fastcall KeSetThreadChargeOnlySchedulingGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r12
  struct _KPRCB *v6; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v8; // esi
  char v9; // di
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  _QWORD *v18; // [rsp+80h] [rbp+30h] BYREF

  v2 = a2;
  v18 = 0LL;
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
  KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, a1, 0LL);
  v6 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v6->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v13 = *SchedulerAssist;
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
    }
    while ( v14 != v13 );
    if ( (v13 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v6);
    }
  }
  _enable();
  v8 = 0;
  v9 = 1;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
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
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( v2 )
  {
    if ( !*(_QWORD *)(a1 + 104) && (*(_DWORD *)(a1 + 512) & 8) == 0 )
    {
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      if ( (unsigned int)KiAcquireThreadStateLockForWrite(a1, (__int64 *)&v15) == 2 )
      {
        KiActivateScb(v15, v2 + *(unsigned int *)(v15 + 216));
      }
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 9u);
      *(_QWORD *)(a1 + 104) = v2;
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x12u);
      goto LABEL_18;
    }
LABEL_24:
    v9 = 0;
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 )
  {
    v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    KiAcquireThreadStateLockForWrite(a1, (__int64 *)&v15);
    _interlockedbittestandreset((volatile signed __int32 *)a1, 0x12u);
    *(_QWORD *)(a1 + 104) = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 9u);
LABEL_18:
    KiReleaseThreadStateLock(v10, (__int64)&v15);
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a1 + 512) & 8) == 0 )
  {
    goto LABEL_24;
  }
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
LABEL_19:
  *(_QWORD *)(a1 + 64) = 0LL;
  KiReadyDeferredReadyList(CurrentPrcb, &v18);
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  __writecr8(CurrentIrql);
  return v9;
}
