/*
 * XREFs of ?Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ @ 0x180515650
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180515178 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ.c)
 */

const WCHAR *__fastcall PiiSafeShellitemParsingName::Get(PiiSafeShellitemParsingName *this)
{
  const WCHAR *result; // rax

  PiiSafeShellitemParsingName::EnsurePiiSafe(this);
  result = &pszStr1;
  if ( !*((_BYTE *)this + 9) )
    return *(const WCHAR **)this;
  return result;
}
