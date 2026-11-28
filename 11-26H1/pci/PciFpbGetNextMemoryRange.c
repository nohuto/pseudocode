/*
 * XREFs of PciFpbGetNextMemoryRange @ 0x140016E58
 * Callers:
 *     PciFpbPdoMarkHiberPhase @ 0x1400336D4 (PciFpbPdoMarkHiberPhase.c)
 *     PciFpbIsMemoryRequirementSatisfied @ 0x140033A38 (PciFpbIsMemoryRequirementSatisfied.c)
 *     PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x140033B38 (PciFpbResourceDescriptorFindLongestConsecutiveRange.c)
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x140033C4C (PciFpbGetFirstMemoryRangeStartAtHint.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1400810E0 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x140082114 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x14008226C (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x140082300 (PciFpbDeleteMemoryRange.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1400981B4 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetNextMemoryRange(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( a4 )
  {
    if ( a2[1] != a1 )
      result = a2[1];
  }
  else if ( *a2 != a1 )
  {
    result = *a2;
  }
  *a3 = result;
  return result;
}
