/*
 * XREFs of KeQueryActiveProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall KeQueryActiveProcessorCount(PKAFFINITY ActiveProcessors)
{
  unsigned __int64 v1; // rax
  ULONG result; // eax

  if ( ActiveProcessors )
  {
    v1 = KeActiveProcessors.Bitmap[0];
    *ActiveProcessors = KeActiveProcessors.Bitmap[0];
    return __popcnt(v1);
  }
  result = 0;
  if ( KiActiveGroups )
  {
    v1 = KeActiveProcessors.Bitmap[0];
    return __popcnt(v1);
  }
  return result;
}
