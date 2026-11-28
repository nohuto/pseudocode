/*
 * XREFs of Etw_UcxEndpointStateMachineEvent @ 0x1400055D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x140005654 (McTemplateK0ppq_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxEndpointStateMachineEvent(int a1, int a2, char a3, char a4)
{
  __int64 result; // rax

  if ( SLOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) < 0 )
    return McTemplateK0ppq_EtwWriteTransfer(
             a1,
             (unsigned int)&UCX_ETW_EVENT_UCX_ENDPOINT_STATE_MACHINE_EVENT,
             a1,
             a2,
             a3 - 16,
             a4);
  return result;
}
