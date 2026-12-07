/*
 * XREFs of SshSessionManagerTraceShutdownAction
 * Callers:
 *     PopDiagTraceShutdownAction
 * Callees:
 *     SshpSessionManagerSendControlEvent
 */

__int64 __fastcall SshSessionManagerTraceShutdownAction(int a1, int a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD v5[6]; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+60h] [rbp+10h] BYREF
  int v7; // [rsp+68h] [rbp+18h] BYREF
  int v8; // [rsp+70h] [rbp+20h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a1;
  v5[1] = 4LL;
  v5[0] = &v6;
  v5[3] = 4LL;
  v5[2] = &v7;
  v5[5] = 4LL;
  v5[4] = &v8;
  return SshpSessionManagerSendControlEvent((__int64)SLEEPSTUDY_EVT_SHUTDOWN_ACTION_CONTROL_EVENT, 3u, (__int64)v5, a4);
}
