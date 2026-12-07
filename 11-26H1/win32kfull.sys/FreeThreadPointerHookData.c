/*
 * XREFs of ?FreeThreadPointerHookData@@YAXPEAUtagTHREADPOINTERDATA@@@Z
 * Callers:
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FreeThreadPointerHookData(struct tagTHREADPOINTERDATA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  CTouchProcessor::UnreferenceMsgDataExternal(
    *(_QWORD *)(UserSessionState + 3248),
    *((_QWORD *)a1 + 3),
    5LL,
    (__int64)a1);
  Win32FreePool(a1);
}
