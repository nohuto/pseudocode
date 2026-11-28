/*
 * XREFs of RtlWriteUShortToUser @ 0x1400BD390
 * Callers:
 *     RtlWriteUShortToUser$thunk$4279219291461662417 @ 0x1400630B0 (RtlWriteUShortToUser$thunk$4279219291461662417.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

void __fastcall RtlWriteUShortToUser(_WORD *a1, __int16 a2)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  *a1 = a2;
}
