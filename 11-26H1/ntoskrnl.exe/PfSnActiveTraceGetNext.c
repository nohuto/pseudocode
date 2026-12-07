/*
 * XREFs of PfSnActiveTraceGetNext
 * Callers:
 *     PfSnNameRemoveAll
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

_EX_RUNDOWN_REF *__fastcall PfSnActiveTraceGetNext(_EX_RUNDOWN_REF *a1)
{
  unsigned __int8 CurrentIrql; // bl
  _EX_RUNDOWN_REF *Count; // rsi
  _EX_RUNDOWN_REF *v4; // rbp
  unsigned __int64 v5; // rtt
  __int64 retaddr; // [rsp+28h] [rbp+0h]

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
    if ( _interlockedbittestandset64((volatile signed __int32 *)&unk_140E67600, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&unk_140E67600);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&unk_140E67600);
  }
  if ( a1 )
  {
    Count = a1 + 1;
  }
  else
  {
    Count = (_EX_RUNDOWN_REF *)&PfSnGlobals;
  }
  while ( 1 )
  {
    Count = (_EX_RUNDOWN_REF *)Count[1].Count;
    if ( Count == (_EX_RUNDOWN_REF *)&PfSnGlobals )
    {
      break;
    }
    v4 = Count - 1;
    _m_prefetchw(&Count[44]);
    v5 = Count[44].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v5 == _InterlockedCompareExchange64((volatile signed __int64 *)&Count[44], v5 + 2, v5)
      || ExfAcquireRundownProtection(Count + 44) )
    {
      goto LABEL_15;
    }
  }
  v4 = 0LL;
LABEL_15:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&unk_140E67600, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&unk_140E67600, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( a1 )
  {
    ExReleaseRundownProtection_0(a1 + 45);
  }
  return v4;
}
