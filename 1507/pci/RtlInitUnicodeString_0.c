/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C0007EC4
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C002B698 (ArbpGetRegistryValue.c)
 *     ArbBuildAssignmentOrdering @ 0x1C0031F10 (ArbBuildAssignmentOrdering.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
