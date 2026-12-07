/*
 * XREFs of PopQueueDirectedDripsWork
 * Callers:
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDirectedDripsNotify
 *     PopDirectedDripsSetDisengageReason
 *     PopDripsWatchdogCallbackHandler
 *     PopInitializeDirectedDrips
 * Callees:
 *     KeSetEvent
 */

int __fastcall PopQueueDirectedDripsWork(__int64 a1, unsigned __int64 a2)
{
  signed __int64 v2; // rax

  _m_prefetchw(&qword_140F13F08);
  v2 = _InterlockedOr64(&qword_140F13F08, a2);
  if ( !v2 )
  {
    LODWORD(v2) = KeSetEvent(&stru_140F13F18, 0, 0);
  }
  return v2;
}
