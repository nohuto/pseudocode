/*
 * XREFs of ProbeForRead_0 @ 0x18001ED86
 * Callers:
 *     RtlCopyToUser @ 0x180038AE0 (RtlCopyToUser.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}
