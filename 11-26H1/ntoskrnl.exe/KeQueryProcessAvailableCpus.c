/*
 * XREFs of KeQueryProcessAvailableCpus
 * Callers:
 *     PspQueryInformationProcessAvailableCpus
 *     PsQueryProcessAvailableCpus
 *     PsQueryProcessAvailableCpusCount
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiUpdateProcessAvailableCpuState
 *     RtlBeginReadTickLock
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall KeQueryProcessAvailableCpus(
        PEPROCESS a1,
        struct _KAFFINITY_EX *a2,
        _QWORD *a3,
        ULONGLONG *a4,
        _DWORD *a5)
{
  _KPROCESS_AVAILABLE_CPU_STATE *AvailableCpuState; // rbx
  ULONGLONG AsULong64; // rdi
  __int64 result; // rax

  AvailableCpuState = a1->AvailableCpuState;
  AsULong64 = AvailableCpuState->SequenceNumber.AsULong64;
  if ( *(_OWORD *)&AvailableCpuState->CpuSetSequenceNumber == __PAIR128__(KiForceParkingSequence, KiCpuSetSequence) )
  {
    if ( a3 && *a3 == AsULong64 )
    {
      result = 2147483698LL;
      goto LABEL_9;
    }
  }
  else
  {
    KiUpdateProcessAvailableCpuState(a1, 0);
  }
  do
  {
    AsULong64 = RtlBeginReadTickLock(&AvailableCpuState->SequenceNumber.AsULong64);
    if ( a2 )
    {
      RtlpCopyAffinityEx(a2, a2->Size, AvailableCpuState->Affinity);
    }
    if ( a5 )
    {
      *a5 = RtlCountSetBitsAffinityEx(&AvailableCpuState->Affinity->Count);
    }
  }
  while ( AvailableCpuState->SequenceNumber.AsULong64 != AsULong64 );
  result = 0LL;
LABEL_9:
  *a4 = AsULong64;
  return result;
}
