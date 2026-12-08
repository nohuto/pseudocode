/*
 * XREFs of KeWaitForAllContextSwaps
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall KeWaitForAllContextSwaps(struct _EPROCESS *a1)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  unsigned __int16 i; // dx
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+30h] [rbp+8h] BYREF

  v5.Value = 0;
LABEL_2:
  ActiveProcessors = a1->Pcb.ActiveProcessors;
  for ( i = 0; i < ActiveProcessors->Count; ++i )
  {
    result = i;
    if ( ActiveProcessors->Bitmap[i] )
    {
      result = KeYieldProcessorEx(&v5);
      goto LABEL_2;
    }
  }
  return result;
}
