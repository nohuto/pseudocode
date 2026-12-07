/*
 * XREFs of PpmIdleUpdateConcurrency
 * Callers:
 *     PpmIdleExecuteTransition
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall PpmIdleUpdateConcurrency(PKSPIN_LOCK SpinLock, KSPIN_LOCK a2, char a3, char a4)
{
  unsigned __int64 v8; // rdi
  bool v9; // r12
  KSPIN_LOCK v10; // rcx
  __int64 v11; // rsi
  int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v15; // rdx
  signed __int32 v16; // eax
  signed __int32 v17; // ett

  v8 = 0LL;
  v9 = KeDisableInterrupts();
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v10 = SpinLock[2];
  v11 = *((unsigned int *)SpinLock + 3);
  if ( a2 > v10 )
  {
    SpinLock[2] = a2;
    v8 = a2 - v10;
    if ( a4 )
    {
      SpinLock[3] += v8;
      SpinLock[v11 + 41] += v8;
    }
  }
  v12 = v11 + 1;
  if ( a3 )
  {
    v12 = v11 - 1;
  }
  *((_DWORD *)SpinLock + 3) = v12;
  KxReleaseSpinLock(SpinLock);
  if ( v9 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v16 = *SchedulerAssist;
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( !a3 && !(_DWORD)v11 && v8 && a4 )
  {
    v15 = 0LL;
    do
    {
      if ( v8 < PpmPackageIdleIntervalLimits[3 * v15] )
      {
        break;
      }
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < 0x24 );
    _InterlockedAdd64((volatile signed __int64 *)&SpinLock[v15 + 4], v8);
  }
}
