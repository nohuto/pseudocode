/*
 * XREFs of ??1Serializer@NSInstrumentation@@QEAA@XZ
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::Serializer::~Serializer(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
