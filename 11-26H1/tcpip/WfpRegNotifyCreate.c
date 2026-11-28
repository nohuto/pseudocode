/*
 * XREFs of WfpRegNotifyCreate @ 0x1401864DC
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x140173D70 (WfpAleInitializeRegistryConfig.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpRegNotifyDestroy @ 0x140186628 (WfpRegNotifyDestroy.c)
 *     WfpRegOpenKey @ 0x14018675C (WfpRegOpenKey.c)
 */

__int64 WfpRegNotifyCreate()
{
  __int64 v0; // rdi
  __int64 v2; // [rsp+80h] [rbp+30h]
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  Handle = 0LL;
  v2 = 0LL;
  gAleRegNotifyHandle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  return v0;
}
