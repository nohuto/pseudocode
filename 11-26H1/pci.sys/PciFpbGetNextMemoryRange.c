/*
 * XREFs of PciFpbGetNextMemoryRange
 * Callers:
 *     PciFpbAddMemoryRange
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciFpbCopyMemoryRange
 *     PciFpbDeleteMemoryRange
 *     PciFpbGetFirstMemoryRangeStartAtHint
 *     PciFpbIsMemoryRequirementSatisfied
 *     PciFpbPdoGetCurrentResourceList
 *     PciFpbPdoMarkHiberPhase
 *     PciFpbResourceDescriptorFindLongestConsecutiveRange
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
    {
      result = a2[1];
    }
  }
  else if ( *a2 != a1 )
  {
    result = *a2;
  }
  *a3 = result;
  return result;
}
