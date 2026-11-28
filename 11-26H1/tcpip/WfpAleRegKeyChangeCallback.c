/*
 * XREFs of WfpAleRegKeyChangeCallback @ 0x140173FA0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReadDynamicRegValues @ 0x140173F38 (WfpAleReadDynamicRegValues.c)
 *     WfpRegOpenKey @ 0x14018675C (WfpRegOpenKey.c)
 */

NTSTATUS WfpAleRegKeyChangeCallback()
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  result = WfpRegOpenKey(&Handle);
  if ( Handle )
    return ZwClose(Handle);
  return result;
}
