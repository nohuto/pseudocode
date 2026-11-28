/*
 * XREFs of WfpAleReadDynamicRegValues @ 0x140173F38
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x140173D70 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x140173FA0 (WfpAleRegKeyChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1401863C0 (WfpRegGetUint32Value.c)
 */

__int64 __fastcall WfpAleReadDynamicRegValues(void *a1)
{
  __int64 Uint32Value; // rax
  __int64 v2; // rbx

  Uint32Value = WfpRegGetUint32Value(a1);
  v2 = Uint32Value;
  if ( Uint32Value )
    WfpReportError(Uint32Value, "WfpAleReadDynamicRegValues");
  return v2;
}
