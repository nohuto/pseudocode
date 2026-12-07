/*
 * XREFs of IppTraceReassemblyDrop
 * Callers:
 *     IppGroupFragmentsForIpsnpi
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 */

NTSTATUS __fastcall IppTraceReassemblyDrop(int a1, __int64 a2, char a3)
{
  NTSTATUS result; // eax

  if ( (unk_14023682E & 0x10) != 0 )
  {
    return McTemplateK0qqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_IP_REASSEMBLY_DROP,
             &MICROSOFT_TCPIP_PROVIDER,
             a1,
             *(_WORD *)(a2 + 28),
             a3);
  }
  return result;
}
