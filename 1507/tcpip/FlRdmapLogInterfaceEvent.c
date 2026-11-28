/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C0185DCC
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00B30D0 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00B32D0 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C0185BC0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C0185E30 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     Template_qqqq @ 0x1C012B930 (Template_qqqq.c)
 */

NTSTATUS __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  NTSTATUS result; // eax

  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    return Template_qqqq(
             a1,
             &NDKPI_INTERFACE_EVENT,
             &MICROSOFT_TCPIP_PROVIDER,
             *(_DWORD *)(a1 + 936),
             a2,
             (*(_BYTE *)(a1 + 148) & 0x86) == 0x80,
             a3);
  return result;
}
