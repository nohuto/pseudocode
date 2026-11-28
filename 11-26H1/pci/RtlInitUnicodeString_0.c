/*
 * XREFs of RtlInitUnicodeString_0 @ 0x14002611F
 * Callers:
 *     ArbpGetRegistryValue @ 0x140095DA4 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
