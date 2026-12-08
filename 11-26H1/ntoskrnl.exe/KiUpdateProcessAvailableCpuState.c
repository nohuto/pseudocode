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

__int64 __fastcall KiUpdateProcessAvailableCpuState(_KPROCESS *a1, char a2)
{
  _KPROCESS_AVAILABLE_CPU_STATE *AvailableCpuState; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KAFFINITY_EX *Affinity; // rdx
  struct _KAFFINITY_EX *v7; // rcx
  _KAFFINITY_EX *v8; // rdx
  unsigned __int16 i; // cx
  __int64 result; // rax

  AvailableCpuState = a1->AvailableCpuState;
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
  RtlWriteAcquireTickLock((signed __int64 *)AvailableCpuState);
  Affinity = AvailableCpuState->Affinity;
  AvailableCpuState->CpuSetSequenceNumber = KiCpuSetSequence;
  KiQueryCpuPartitionAffinityProcess((__int64)a1, Affinity);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  RtlAndAffinityEx(&AvailableCpuState->Affinity->Count, &a1->Affinity->Count, AvailableCpuState->Affinity);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  if ( KeIsForceParkingEnabled() )
  {
    v7 = AvailableCpuState->Affinity;
    AvailableCpuState->ForceParkSequenceNumber = KiForceParkingSequence;
    KiRemoveForceParkedProcessorsFromAffinity(v7);
  }
  v8 = AvailableCpuState->Affinity;
  for ( i = 0; i < v8->Count; ++i )
  {
    if ( v8->Bitmap[i] )
    {
      KiUpdateProcessGlobalIdealNode((__int64)a1, (__int64)v8);
      break;
    }
  }
  ++AvailableCpuState->SequenceNumber.AsULong64;
  if ( !a2 )
  {
    KxReleaseSpinLock(&KiCpuPartitionAssignmentLock);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
