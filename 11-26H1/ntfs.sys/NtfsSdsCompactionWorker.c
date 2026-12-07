/*
 * XREFs of NtfsSdsCompactionWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSendSdsCompactionEvent
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSdsCompactionWorker(__int64 a1)
{
  return NtfsSendSdsCompactionEvent(a1, *(_QWORD *)(a1 + 104));
}
