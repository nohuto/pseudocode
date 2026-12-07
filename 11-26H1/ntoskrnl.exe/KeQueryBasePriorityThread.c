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

__int64 __fastcall KeQueryBasePriorityThread(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int8 CurrentIrql; // bp
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned int v6; // esi
  unsigned int v7; // esi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 544);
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
    _m_prefetchw((const void *)(v1 + 64));
    v4 = *(_DWORD *)(v1 + 64) & 0x7FFFFFFF;
    while ( 1 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v4 + 1, v4);
      if ( v5 == v4 )
      {
        break;
      }
      if ( v4 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v1 + 64), 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(v1 + 64), 0xFFu);
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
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
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( *(_BYTE *)(a1 + 645) )
  {
    v7 = 16 * *(char *)(a1 + 645);
  }
  else
  {
    v7 = *(char *)(a1 + 563) - *(char *)(v1 + 144);
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)(v1 + 64), 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 64));
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)(v1 + 64), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v7;
}
