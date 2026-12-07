/*
 * XREFs of AddThreadWakeEventDispatcherToIOCP
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAJPEAXP6AX0@Z0@Z
 */

__int64 __fastcall AddThreadWakeEventDispatcherToIOCP(__int64 a1, __int64 a2)
{
  IOCPDispatcher *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v2 = *(IOCPDispatcher **)(W32GetUserSessionState(a1, a2) + 20384);
  UserSessionState = W32GetUserSessionState(v4, v3);
  return IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
           v2,
           *(void **)(UserSessionState + 19928),
           (void (*)(void *))lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_,
           0LL);
}
