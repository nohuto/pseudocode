/*
 * XREFs of ProbeForRead_0
 * Callers:
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}
