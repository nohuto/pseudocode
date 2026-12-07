/*
 * XREFs of EtwpAdjustStackLookasideBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     ExFreePoolWithTag
 *     KeFreeCalloutStack
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY EtwpAdjustStackLookasideBuffers()
{
  PSLIST_ENTRY result; // rax
  void *v1; // rbx

  result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
  if ( SHIDWORD(qword_140E28B10) > 2 * (int)KeNumberProcessors_0 * (int)qword_140E28B10 )
  {
    do
    {
      result = RtlpInterlockedPopEntrySList(&EtwpStackLookAsideList);
      v1 = result;
      if ( !result )
      {
        break;
      }
      KeFreeCalloutStack(*((_BYTE **)&result[1].Next + 1));
      ExFreePoolWithTag(v1, 0);
      result = (PSLIST_ENTRY)(unsigned int)KeNumberProcessors_0;
    }
    while ( _InterlockedDecrement((_DWORD *)&qword_140E28B10 + 1) > 2 * (int)KeNumberProcessors_0 * (int)qword_140E28B10 );
  }
  return result;
}
