/*
 * XREFs of RtlReadUShortFromUser @ 0x1400BD220
 * Callers:
 *     RtlReadUShortFromUser$thunk$44378091108827265 @ 0x140063060 (RtlReadUShortFromUser$thunk$44378091108827265.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x140254F64 (NtfsReadFileUsnData.c)
 *     NtfsEnumerateUsnData @ 0x140289958 (NtfsEnumerateUsnData.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

__int64 __fastcall RtlReadUShortFromUser(unsigned __int16 *a1)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  return *a1;
}
