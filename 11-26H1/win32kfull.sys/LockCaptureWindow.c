/*
 * XREFs of LockCaptureWindow
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     ?SetCapture@Mouse@InputTraceLogging@@SAXPEBUtagQ@@PEAUtagWND@@_N@Z
 *     EditionUpdateRawMouseMode
 */

__int64 __fastcall LockCaptureWindow(struct tagQ *a1, struct tagWND *a2)
{
  char *v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (char *)a1 + 128;
  if ( *((_QWORD *)a1 + 16) )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    --*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6992LL);
  }
  if ( a2 )
  {
    v6 = W32GetUserSessionState(a1, a2);
    ++*(_DWORD *)(*(_QWORD *)(v6 + 21040) + 6992LL);
  }
  v10[0] = v2;
  v10[1] = a2;
  v7 = HMAssignmentLock((__int64)v10, 0LL);
  EditionUpdateRawMouseMode((__int64)a1, v8);
  InputTraceLogging::Mouse::SetCapture(a1, a2, 0);
  return v7;
}
