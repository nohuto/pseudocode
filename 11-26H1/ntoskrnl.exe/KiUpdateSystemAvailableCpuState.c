/*
 * XREFs of KiUpdateSystemAvailableCpuState
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeTransitionProcessorParkState
 * Callees:
 *     KeIsForceParkingEnabled
 *     KeQueryCpuPartitionAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveForceParkedProcessorsFromAffinity
 */

__int64 KiUpdateSystemAvailableCpuState()
{
  unsigned __int8 CurrentIrql; // bl
  signed __int64 v1; // rax
  signed __int64 v2; // rtt
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  _m_prefetchw(&KiSystemAvailableCpusSequence);
  v1 = KiSystemAvailableCpusSequence;
  while ( (v1 & 1) != 0 )
  {
    v1 = KiSystemAvailableCpusSequence;
LABEL_14:
    _mm_pause();
  }
  v2 = v1;
  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)&KiSystemAvailableCpusSequence, v1 + 1, v1);
  if ( v2 != v1 )
  {
    goto LABEL_14;
  }
  KeQueryCpuPartitionAffinityEx((struct _KAFFINITY_EX **)KiSystemCpuPartition, &KiSystemAvailableCpus);
  if ( KeIsForceParkingEnabled(v4, v3) )
  {
    KiRemoveForceParkedProcessorsFromAffinity(&KiSystemAvailableCpus);
  }
  ++KiSystemAvailableCpusSequence;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
