/*
 * XREFs of RtlReadULongFromUser
 * Callers:
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsReadRawEncrypted
 *     NtfsSetEncryption
 *     NtfsWriteRawEncrypted
 *     RtlReadULongFromUser$thunk$16789519765233612629
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULongFromUser(unsigned int *a1)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  return *a1;
}
