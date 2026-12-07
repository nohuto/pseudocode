/*
 * XREFs of RtlGetLengthWithoutLastFullDosOrNtPathElement
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetLengthWithoutLastPathElement
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlGetLengthWithoutLastFullDosOrNtPathElement(ULONG Flags, PCUNICODE_STRING PathString, PULONG Length)
{
  return RtlpGetLengthWithoutLastPathElement(
           *(__int64 *)&Flags,
           (__int64)PathString,
           (UNICODE_STRING *)PathString,
           (int *)Length);
}
