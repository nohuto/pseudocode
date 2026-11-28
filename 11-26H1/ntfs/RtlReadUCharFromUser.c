/*
 * XREFs of RtlReadUCharFromUser @ 0x1400BD170
 * Callers:
 *     RtlReadUCharFromUser$thunk$9616555523636242751 @ 0x140063030 (RtlReadUCharFromUser$thunk$9616555523636242751.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

char __fastcall RtlReadUCharFromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 1uLL, 1u);
  return *(_BYTE *)a1;
}
