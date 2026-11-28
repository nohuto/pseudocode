/*
 * XREFs of RtlUnicodeStringToOemString_0 @ 0x180075ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlUnicodeStringToOemString_0(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlUnicodeStringToOemString(DestinationString, SourceString, AllocateDestinationString);
}
