/*
 * XREFs of MiGetVadCacheAttribute
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiProcessVaContiguityInformation
 *     MiProtectAwePrepare
 *     MiReferenceIncomingPhysicalPages
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MmRotatePhysicalView
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVadCacheAttribute(__int16 a1)
{
  if ( (a1 & 0x300) == 0x300 )
  {
    if ( (a1 & 0xE0) != 0 )
    {
      return 2LL;
    }
    return 1LL;
  }
  return (a1 & 0x300) != 0x100;
}
