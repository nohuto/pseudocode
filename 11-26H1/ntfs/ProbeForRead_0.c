/*
 * XREFs of ProbeForRead_0 @ 0x140041C4F
 * Callers:
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     RtlReadUCharFromUser @ 0x1400BD170 (RtlReadUCharFromUser.c)
 *     RtlReadULong64FromUser @ 0x1400BD1A8 (RtlReadULong64FromUser.c)
 *     RtlReadULongFromUser @ 0x1400BD1E4 (RtlReadULongFromUser.c)
 *     RtlReadUShortFromUser @ 0x1400BD220 (RtlReadUShortFromUser.c)
 *     RtlSetUserMemory @ 0x1400BD25C (RtlSetUserMemory.c)
 *     RtlWriteUCharToUser @ 0x1400BD2BC (RtlWriteUCharToUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD304 (RtlWriteULong64ToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     RtlWriteUShortToUser @ 0x1400BD390 (RtlWriteUShortToUser.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}
