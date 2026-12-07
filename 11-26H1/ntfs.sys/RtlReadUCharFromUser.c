/*
 * XREFs of RtlReadUCharFromUser
 * Callers:
 *     NtfsWriteRawEncrypted
 *     RtlReadUCharFromUser$thunk$9616555523636242751
 * Callees:
 *     ProbeForRead_0
 */

char __fastcall RtlReadUCharFromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 1uLL, 1u);
  return *(_BYTE *)a1;
}
