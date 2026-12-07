/*
 * XREFs of EtwpAdjustLastBranchLookasideBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY EtwpAdjustLastBranchLookasideBuffers()
{
  PSLIST_ENTRY result; // rax

  result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
  if ( SHIDWORD(qword_140E28B40) > 2 * (int)KeNumberProcessors_0 * (int)qword_140E28B40 )
  {
    do
    {
      result = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
      if ( !result )
      {
        break;
      }
      ExFreePoolWithTag(result, 0);
      result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
    }
    while ( _InterlockedDecrement((_DWORD *)&qword_140E28B40 + 1) > 2 * (int)KeNumberProcessors_0 * (int)qword_140E28B40 );
  }
  return result;
}
