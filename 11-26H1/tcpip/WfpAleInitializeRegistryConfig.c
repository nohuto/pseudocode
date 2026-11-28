/*
 * XREFs of WfpAleInitializeRegistryConfig @ 0x140173D70
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleReadDynamicRegValues @ 0x140173F38 (WfpAleReadDynamicRegValues.c)
 *     WfpRegGetUint32Value @ 0x1401863C0 (WfpRegGetUint32Value.c)
 *     WfpRegNotifyCreate @ 0x1401864DC (WfpRegNotifyCreate.c)
 *     WfpRegOpenKey @ 0x14018675C (WfpRegOpenKey.c)
 */

__int64 WfpAleInitializeRegistryConfig()
{
  __int64 v0; // rbx
  HANDLE Handle; // [rsp+68h] [rbp+30h] BYREF

  Handle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  if ( v0 )
    WfpReportError(v0, "WfpAleInitializeRegistryConfig");
  return v0;
}
