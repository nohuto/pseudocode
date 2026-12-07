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
        __int64 a1,
        struct _KAFFINITY_EX *a2,
        _QWORD *a3,
        ULONGLONG *a4,
        _DWORD *a5)
{
  __int64 v5; // rbx
  ULONGLONG TickLock; // rdi
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 448);
  TickLock = *(_QWORD *)v5;
  if ( *(_QWORD *)(v5 + 8) == KiCpuSetSequence && *(_QWORD *)(v5 + 16) == KiForceParkingSequence )
  {
    if ( a3 && *a3 == TickLock )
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
    TickLock = RtlBeginReadTickLock((PULONGLONG)v5);
    if ( a2 )
    {
      RtlpCopyAffinityEx(a2, a2->Size, *(struct _KAFFINITY_EX **)(v5 + 24));
    }
    if ( a5 )
    {
      *a5 = RtlCountSetBitsAffinityEx(*(unsigned __int16 **)(v5 + 24));
    }
  }
  while ( *(_QWORD *)v5 != TickLock );
  result = 0LL;
LABEL_9:
  *a4 = TickLock;
  return result;
}
