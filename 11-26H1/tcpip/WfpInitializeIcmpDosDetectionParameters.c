/*
 * XREFs of WfpInitializeIcmpDosDetectionParameters @ 0x140170738
 * Callers:
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 * Callees:
 *     WfpRegGetUint32Value @ 0x1401863C0 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x14018675C (WfpRegOpenKey.c)
 */

NTSTATUS WfpInitializeIcmpDosDetectionParameters()
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+48h] [rbp+28h] BYREF

  Handle = 0LL;
  result = WfpRegOpenKey(&Handle);
  if ( Handle )
    return ZwClose(Handle);
  return result;
}
