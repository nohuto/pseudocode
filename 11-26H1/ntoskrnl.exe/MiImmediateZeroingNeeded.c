/*
 * XREFs of MiImmediateZeroingNeeded
 * Callers:
 *     MiInsertPageInFreeOrZeroedList
 *     MiUnlinkFreeOrZeroedPage
 *     MiWakePageZeroing
 * Callees:
 *     MiEstimatedTimeToZeroPages
 *     MiGetZeroingCandidateCount
 *     MiSuitableZeroingProcessorAvailable
 */

__int64 __fastcall MiImmediateZeroingNeeded(__int64 a1)
{
  unsigned __int64 ZeroingCandidateCount; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax

  ZeroingCandidateCount = MiGetZeroingCandidateCount(a1, 1);
  if ( !ZeroingCandidateCount )
  {
    return 2LL;
  }
  if ( ZeroingCandidateCount >= 0x40000 && (*(_DWORD *)(*(_QWORD *)(a1 + 13896) + 4LL) & 0x80u) != 0 )
  {
    return 0LL;
  }
  v4 = 1;
  v5 = MiEstimatedTimeToZeroPages(a1, ZeroingCandidateCount);
  v6 = MiGetZeroingCandidateCount(a1, 0);
  v7 = MiEstimatedTimeToZeroPages(a1, v6);
  if ( v5 >= 0xF4240 )
  {
    if ( v7 >= 0x989680 )
    {
      return 2LL;
    }
    v4 = v5 <= 0x4C4B40;
  }
  else if ( v7 >= 0x7A120 )
  {
    return 2LL;
  }
  if ( dword_140E36998 )
  {
    return 2LL;
  }
  return MiSuitableZeroingProcessorAvailable(a1, v4, 1);
}
