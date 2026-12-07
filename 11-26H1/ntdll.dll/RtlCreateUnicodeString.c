/*
 * XREFs of RtlCreateUnicodeString
 * Callers:
 *     EtwpAddInstanceIdToLogFileName
 *     EtwpAddLogHeaderToLogFile
 *     EtwpInitLoggerContext
 *     LdrpInitializeDllPath
 *     LdrpLogDllStateEx2
 *     LdrpLogEtwDllSearchResults
 *     LdrpMakeUnicodeStringFromPathElement
 *     LdrSetDllDirectory
 *     RtlCanonicalizeDomainName
 *     RtlConvertSidToUnicodeString
 *     RtlGetParentLocaleName
 *     RtlpInitUnicodeStringUsingBuffer
 * Callees:
 *     memmove
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     wcslen
 */

BOOLEAN RtlCreateUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  int v4; // eax
  unsigned int v5; // ebx
  wchar_t *Atom; // rax

  v4 = wcslen(SourceString);
  v5 = 2 * v4 + 2;
  if ( (unsigned int)(2 * v4 + 1) > 0xFFFD )
  {
    return 0;
  }
  Atom = (wchar_t *)RtlpAllocateAtom(v5);
  DestinationString->Buffer = Atom;
  if ( !Atom )
  {
    return 0;
  }
  DestinationString->MaximumLength = v5;
  memmove(Atom, SourceString, v5);
  DestinationString->Length = v5 - 2;
  return 1;
}
