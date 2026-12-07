/*
 * XREFs of MiPeriodicZeroingNeeded
 * Callers:
 *     MiBackgroundZeroTimerExpired
 *     MiPartitionPeriodicTick
 *     MiUnlinkFreeOrZeroedPage
 *     MiWakePageZeroing
 * Callees:
 *     MiEstimatedTimeToZeroPages
 *     MiGetZeroingCandidateCount
 *     MiSuitableZeroingProcessorAvailable
 */

__int64 __fastcall MiPeriodicZeroingNeeded(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 ZeroingCandidateCount; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rax

  v1 = 1;
  ZeroingCandidateCount = MiGetZeroingCandidateCount(a1, 1);
  if ( !ZeroingCandidateCount )
  {
    return 2LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 13896) + 4LL) & 0x80u) != 0 )
  {
    return 0LL;
  }
  v5 = MiEstimatedTimeToZeroPages(a1, ZeroingCandidateCount);
  v6 = *(_QWORD *)(a1 + 14192);
  if ( v6 && *(_BYTE *)(v6 + 161) )
  {
    v1 = 0;
    return MiSuitableZeroingProcessorAvailable(a1, v1, 0);
  }
  if ( v5 >= 0x7A120 )
  {
    if ( !*(_BYTE *)(a1 + 14216) && v5 > 0x4C4B40 )
    {
      v1 = 0;
    }
    return MiSuitableZeroingProcessorAvailable(a1, v1, 0);
  }
  v7 = MiGetZeroingCandidateCount(a1, 0);
  if ( MiEstimatedTimeToZeroPages(a1, v7) >= 0xF4240 )
  {
    return 2LL;
  }
  return MiSuitableZeroingProcessorAvailable(a1, v1, 0);
}
