/*
 * XREFs of TtmpDereferenceSessionMaybeLast
 * Callers:
 *     TtmCleanupCurrentSession
 *     TtmiSessionTerminalListWorker
 *     TtmpDeleteQueue
 *     TtmpSessionWorker
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 __fastcall TtmpDereferenceSessionMaybeLast(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
  {
    ExFreePoolWithTag((PVOID)a1, 'SmtT');
  }
  return v1;
}
