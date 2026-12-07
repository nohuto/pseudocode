/*
 * XREFs of SshpSessionManagerTraceSystemStart
 * Callers:
 *     SshpSessionManagerInitialize
 * Callees:
 *     SshpSessionManagerSendControlEvent
 */

__int64 __fastcall SshpSessionManagerTraceSystemStart(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  return SshpSessionManagerSendControlEvent((__int64)SLEEPSTUDY_EVT_SYSTEM_STARTED_CONTROL_EVENT, 0, 0LL, a4);
}
