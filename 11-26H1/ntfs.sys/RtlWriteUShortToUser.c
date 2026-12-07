/*
 * XREFs of RtlWriteUShortToUser
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     RtlWriteUShortToUser$thunk$4279219291461662417
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteUShortToUser(_WORD *a1, __int16 a2)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  *a1 = a2;
}
