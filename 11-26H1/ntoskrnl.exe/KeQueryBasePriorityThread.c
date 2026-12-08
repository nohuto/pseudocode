/*
 * XREFs of KeQueryBasePriorityThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQueryBasePriorityThread(PETHREAD a1)
{
  _KPROCESS *Process; // r14
  unsigned __int8 CurrentIrql; // bp
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned int v6; // esi
  unsigned int v7; // esi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  Process = a1->Process;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&Process->ProcessLock);
    v4 = Process->ProcessLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)&Process->ProcessLock, v4 + 1, v4);
      if ( v5 == v4 )
      {
        break;
      }
      if ( v4 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)&Process->ProcessLock, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&Process->ProcessLock, 0xFFu);
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->ThreadLock );
  }
  if ( a1->Saturation )
  {
    v7 = 16 * a1->Saturation;
  }
  else
  {
    v7 = a1->BasePriority - Process->BasePriority;
  }
  a1->ThreadLock = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)&Process->ProcessLock, 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)&Process->ProcessLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)&Process->ProcessLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v7;
}
