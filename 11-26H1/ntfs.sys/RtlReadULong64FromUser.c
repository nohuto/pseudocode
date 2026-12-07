/*
 * XREFs of RtlReadULong64FromUser
 * Callers:
 *     NtfsEnumerateUsnData
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsQueryAllocatedRanges
 *     NtfsReadRawEncrypted
 *     NtfsWriteRawEncrypted
 *     RtlReadULong64FromUser$thunk$2147908448085668007
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  return *(_QWORD *)a1;
}
