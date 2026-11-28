/*
 * XREFs of ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x180515774
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     StringFromGUID2_0 @ 0x18013BFC2 (StringFromGUID2_0.c)
 */

const unsigned __int16 *__fastcall PiiSafeShellitemParsingNameEvent::GetCorrelationId(
        PiiSafeShellitemParsingNameEvent *this)
{
  if ( !*(_BYTE *)this )
  {
    EventActivityIdControl(3u, (LPGUID)((char *)this + 4));
    StringFromGUID2_0((const GUID *const)((char *)this + 4), (LPOLESTR)this + 16, 40);
    *((_QWORD *)this + 3) = (char *)this + 32;
    *(_BYTE *)this = 1;
  }
  return (const unsigned __int16 *)*((_QWORD *)this + 3);
}
