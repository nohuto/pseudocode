/*
 * XREFs of LockCaptureWindow
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     ?SetCapture@Mouse@InputTraceLogging@@SAXPEBUtagQ@@PEAUtagWND@@_N@Z
 *     EditionUpdateRawMouseMode
 */

__int64 __fastcall LockCaptureWindow(struct tagQ *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (char *)a1 + 128;
  if ( *((_QWORD *)a1 + 16) )
  {
    a3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
    --*(_DWORD *)(a3 + 6992);
  }
  if ( a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    ++*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6992LL);
  }
  v13[0] = v4;
  v13[1] = a2;
  v8 = HMAssignmentLock((__int64)v13, 0LL);
  EditionUpdateRawMouseMode((__int64)a1, v9, v10, v11);
  InputTraceLogging::Mouse::SetCapture(a1, a2, 0);
  return v8;
}
