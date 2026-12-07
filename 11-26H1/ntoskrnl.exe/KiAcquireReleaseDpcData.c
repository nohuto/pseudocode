/*
 * XREFs of KiAcquireReleaseDpcData
 * Callers:
 *     KeRemoveQueueDpcEx
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall KiAcquireReleaseDpcData(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  bool v2; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v7, 0);
  v1 = (KSPIN_LOCK *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v2 = KeDisableInterrupts();
    KeAcquireSpinLockAtDpcLevel(v1);
    KxReleaseSpinLock(v1);
    if ( v2 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v5 = *SchedulerAssist;
        do
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(SchedulerAssist, v5 & 0xFFDFFFFF, v5);
        }
        while ( v6 != v5 );
        if ( (v5 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
    }
  }
}
