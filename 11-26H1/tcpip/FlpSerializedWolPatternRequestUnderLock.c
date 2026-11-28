/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x140103F1C
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x140103A9C (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x140104490 (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x140154FB4 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140104B84 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v4; // edi

  if ( !RoReferenceEx(Context + 215) )
    return 3221225558LL;
  v4 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v4 != 259 )
    FlpDereferenceWolProviderInterface(Context);
  return v4;
}
