/*
 * XREFs of WfpAleInitNonTCPRedirectionInjectionHandle @ 0x140003A64
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 */

__int64 WfpAleInitNonTCPRedirectionInjectionHandle()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx

  v0 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
  v1 = v0;
  if ( v0 < 0 )
    WfpReportStatus((unsigned int)v0, "WfpAleInitNonTCPRedirectionInjectionHandle", 3534LL);
  return v1;
}
