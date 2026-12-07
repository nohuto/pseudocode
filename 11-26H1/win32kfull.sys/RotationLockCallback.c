/*
 * XREFs of ?RotationLockCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RotationLockCallback(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 67200) + 64LL))(*(_QWORD *)(UserSessionState + 67200));
  return 0LL;
}
