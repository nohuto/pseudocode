/*
 * XREFs of KiUpdateProcessAvailableCpuState
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KeCpuPartitionMoveCpus
 *     KeQueryProcessAvailableCpus
 *     KeRegisterAvailableCpusChangeNotification
 *     KeSetAffinityProcess
 *     KeSetUserAffinityThread
 *     KeStartThread
 *     KiAvailableCpusPartitionWorkItemCallback
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAcquireSpinLockAtDpcLevel
 *     KeIsForceParkingEnabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryCpuPartitionAffinityProcess
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveForceParkedProcessorsFromAffinity
 *     KiUpdateProcessGlobalIdealNode
 *     KxReleaseSpinLock
 *     RtlAndAffinityEx
 *     RtlWriteAcquireTickLock
 */

__int64 __fastcall KiUpdateProcessAvailableCpuState(__int64 a1, char a2)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KAFFINITY_EX *v6; // rdx
  _WORD *v7; // rcx
  unsigned __int16 *v8; // rdx
  unsigned __int16 i; // cx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 448);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( !a2 )
  {
    KeAcquireSpinLockAtDpcLevel(&KiCpuPartitionAssignmentLock);
  }
  RtlWriteAcquireTickLock((signed __int64 *)v2);
  v6 = *(struct _KAFFINITY_EX **)(v2 + 24);
  *(_QWORD *)(v2 + 8) = KiCpuSetSequence;
  KiQueryCpuPartitionAffinityProcess(a1, v6);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  RtlAndAffinityEx(*(unsigned __int16 **)(v2 + 24), *(unsigned __int16 **)(a1 + 80), *(_QWORD *)(v2 + 24));
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( KeIsForceParkingEnabled() )
  {
    v7 = *(_WORD **)(v2 + 24);
    *(_QWORD *)(v2 + 16) = KiForceParkingSequence;
    KiRemoveForceParkedProcessorsFromAffinity(v7);
  }
  v8 = *(unsigned __int16 **)(v2 + 24);
  for ( i = 0; i < *v8; ++i )
  {
    if ( *(_QWORD *)&v8[4 * i + 4] )
    {
      KiUpdateProcessGlobalIdealNode(a1, (__int64)v8);
      break;
    }
  }
  ++*(_QWORD *)v2;
  if ( !a2 )
  {
    KxReleaseSpinLock(&KiCpuPartitionAssignmentLock);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
