/*
 * XREFs of FsRtlpOplockIsSubjectToTimeout
 * Callers:
 *     FsRtlpOplockPerfSendData
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockTryStartBreakAckTimeout
 * Callees:
 *     <none>
 */

bool __fastcall FsRtlpOplockIsSubjectToTimeout(__int64 a1)
{
  return (*(_DWORD *)(a1 + 8) & 6) == 0;
}
