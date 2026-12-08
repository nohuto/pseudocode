/*
 * XREFs of KiAddCpuToSystemCpuPartition
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeYieldProcessorEx
 *     KiAcquireCpuPartitionLockAtDpcLevel
 *     KiNotifyAvailableCpusChangeCpuPartition
 *     KiWriteAcquireCpuStateTickLock
 *     KxReleaseSpinLock
 *     RtlWriteReleaseTickLock
 */

void __fastcall KiAddCpuToSystemCpuPartition(__int64 a1)
{
  _KSCHEDULING_GROUP_POLICY v2; // [rsp+30h] [rbp+8h] BYREF

  KiAcquireCpuPartitionLockAtDpcLevel(KiSystemCpuPartition);
  KeAddProcessorAffinityEx(*(unsigned __int16 **)KiSystemCpuPartition, *(_DWORD *)(a1 + 36));
  KxReleaseSpinLock((PKSPIN_LOCK)(KiSystemCpuPartition + 8));
  v2.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v2);
    }
    while ( *(_QWORD *)(a1 + 48) );
  }
  *(_QWORD *)(a1 + 14448) = KiSystemCpuPartition;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 48), 0LL);
  KiWriteAcquireCpuStateTickLock((signed __int64 *)&KiSystemAvailableCpusSequence);
  KeAddProcessorAffinityEx(&KiSystemAvailableCpus.Count, *(_DWORD *)(a1 + 36));
  RtlWriteReleaseTickLock((__int64 *)&KiSystemAvailableCpusSequence);
  if ( KiBootProcessorsStarted )
  {
    KiNotifyAvailableCpusChangeCpuPartition(KiSystemCpuPartition);
  }
}
