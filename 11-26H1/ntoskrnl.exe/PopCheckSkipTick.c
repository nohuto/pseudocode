/*
 * XREFs of PopCheckSkipTick
 * Callers:
 *     PoInitSystem
 *     PopNewProcessorCallback
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

char PopCheckSkipTick()
{
  char v0; // di
  ULONG v1; // ebx

  v0 = 1;
  if ( PopApicMode != 2 && ((HvlEnlightenments & 0x4000) == 0 || (HvlpFlags & 2) != 0) )
  {
    if ( PopApicMode != 3 )
    {
      return 0;
    }
    v1 = 8 * PopApicClusterSize;
    if ( KeQueryActiveProcessorCountEx(0xFFFFu) > v1 )
    {
      return 0;
    }
  }
  return v0;
}
