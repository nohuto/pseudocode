/*
 * XREFs of RtlAnsiStringToUnicodeString_0 @ 0x180075E90
 * Callers:
 *     OpenEventA @ 0x18001F2E0 (OpenEventA.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAnsiStringToUnicodeString_0(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlAnsiStringToUnicodeString(DestinationString, SourceString, AllocateDestinationString);
}
