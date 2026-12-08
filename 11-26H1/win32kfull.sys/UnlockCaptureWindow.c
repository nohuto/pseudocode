/*
 * XREFs of UnlockCaptureWindow
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     EditionUpdateRawMouseMode
 */

void __fastcall UnlockCaptureWindow(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx

  v2 = a1 + 128;
  if ( *(_QWORD *)(a1 + 128) )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    --*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6992LL);
    HMAssignmentUnlock(v2);
    EditionUpdateRawMouseMode(a1, v5);
  }
}
