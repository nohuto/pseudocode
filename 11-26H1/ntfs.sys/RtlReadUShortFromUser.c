/*
 * XREFs of RtlReadUShortFromUser
 * Callers:
 *     NtfsEnumerateUsnData
 *     NtfsReadFileUsnData
 *     NtfsReadUsnJournal
 *     NtfsWriteRawEncrypted
 *     RtlReadUShortFromUser$thunk$44378091108827265
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadUShortFromUser(unsigned __int16 *a1)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  return *a1;
}
