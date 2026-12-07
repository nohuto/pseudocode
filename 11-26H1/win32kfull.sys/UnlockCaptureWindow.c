/*
 * XREFs of UnlockCaptureWindow
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     EditionUpdateRawMouseMode
 */

void __fastcall UnlockCaptureWindow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = a1 + 128;
  if ( *(_QWORD *)(a1 + 128) )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    --*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6992LL);
    HMAssignmentUnlock(v4);
    EditionUpdateRawMouseMode(a1, v7, v8, v9);
  }
}
