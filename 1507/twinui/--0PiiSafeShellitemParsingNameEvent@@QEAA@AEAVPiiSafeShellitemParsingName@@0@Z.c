/*
 * XREFs of ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x180514F64
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180515178 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ.c)
 */

PiiSafeShellitemParsingNameEvent *__fastcall PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
        PiiSafeShellitemParsingNameEvent *this,
        struct PiiSafeShellitemParsingName *a2,
        struct PiiSafeShellitemParsingName *a3)
{
  char v3; // di
  PiiSafeShellitemParsingNameEvent *result; // rax

  v3 = 0;
  *(_WORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  PiiSafeShellitemParsingName::EnsurePiiSafe(a2);
  if ( *((_BYTE *)a2 + 9) || (PiiSafeShellitemParsingName::EnsurePiiSafe(a3), *((_BYTE *)a3 + 9)) )
    v3 = 1;
  result = this;
  *((_BYTE *)this + 1) = v3;
  return result;
}
