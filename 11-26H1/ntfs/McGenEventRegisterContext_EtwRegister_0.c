/*
 * XREFs of McGenEventRegisterContext_EtwRegister_0 @ 0x14004CD04
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegisterContext_EtwRegister_0()
{
  if ( NtfsLog_Context )
    return -1073741811;
  else
    return EtwRegister(&NtfsLog_ControlGuid, McGenControlCallbackV2, &NtfsLog_Context, &NtfsLog_Context);
}
