/*
 * XREFs of RtlIdnToAscii
 * Callers:
 *     <none>
 * Callees:
 *     RtlpNameprepAsciiWorker
 */

NTSTATUS __stdcall RtlIdnToAscii(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  return RtlpNameprepAsciiWorker(Flags, SourceString, SourceStringLength, DestinationString, DestinationStringLength, 1);
}
