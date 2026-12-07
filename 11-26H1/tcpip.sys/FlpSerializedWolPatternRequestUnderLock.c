/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock
 * Callers:
 *     FlpAddWolPatternEntryToInterface
 *     FlpQueueWolPatternEntryDelete
 *     FlpResetWolPatternEntries
 * Callees:
 *     FlpDereferenceWolProviderInterface
 *     FlpSerializedNdisRequestUnderLock
 *     RoReferenceEx
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  __int64 v3; // r10
  unsigned int v5; // edi

  if ( !RoReferenceEx(Context + 215) )
  {
    return 3221225558LL;
  }
  v5 = FlpSerializedNdisRequestUnderLock((PEX_RUNDOWN_REF_CACHE_AWARE *)Context, v3, 0LL, 0LL, v2, 0LL);
  if ( v5 != 259 )
  {
    FlpDereferenceWolProviderInterface((__int64)Context);
  }
  return v5;
}
