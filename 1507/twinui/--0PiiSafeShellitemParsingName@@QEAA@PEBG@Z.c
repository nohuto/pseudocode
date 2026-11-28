/*
 * XREFs of ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180004644
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     <none>
 */

PiiSafeShellitemParsingName *__fastcall PiiSafeShellitemParsingName::PiiSafeShellitemParsingName(
        PiiSafeShellitemParsingName *this,
        const unsigned __int16 *a2)
{
  void *v3; // rsi
  DWORD LastError; // ebx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 3) = 0;
  *((_WORD *)this + 4) = 1;
  if ( this != (PiiSafeShellitemParsingName *)&v6 )
  {
    v3 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      LastError = GetLastError();
      CoTaskMemFree(v3);
      SetLastError(LastError);
    }
    *(_QWORD *)this = 0LL;
  }
  if ( *(_QWORD *)this )
    *((_BYTE *)this + 8) = 0;
  return this;
}
