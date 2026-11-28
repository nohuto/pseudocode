/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C0098B10
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C00798F8 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C0098A90 (FlpAddWolPatternEntryToInterface.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01835C0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0096144 (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C0098CE0 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v3; // edi

  if ( !RoReferenceEx(Context + 191) )
    return 3221225558LL;
  v3 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v3 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v3;
}
