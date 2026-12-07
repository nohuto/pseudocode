/*
 * XREFs of RtlInitAnsiStringEx
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpMapAndSnapDependency
 *     RtlInitUTF8StringEx
 * Callees:
 *     strlen
 */

NTSTATUS __stdcall RtlInitAnsiStringEx(PANSI_STRING DestinationString, PCSZ SourceString)
{
  size_t v3; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (char *)SourceString;
  if ( !SourceString )
  {
    return 0;
  }
  v3 = strlen(SourceString);
  if ( v3 <= 0xFFFE )
  {
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 1;
    return 0;
  }
  return STATUS_NAME_TOO_LONG;
}
