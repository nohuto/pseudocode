/*
 * XREFs of RtlReadULong64FromUser @ 0x1400BD1A8
 * Callers:
 *     RtlReadULong64FromUser$thunk$2147908448085668007 @ 0x140063040 (RtlReadULong64FromUser$thunk$2147908448085668007.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsEnumerateUsnData @ 0x140289958 (NtfsEnumerateUsnData.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  return *(_QWORD *)a1;
}
