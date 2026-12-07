/*
 * XREFs of ?InitializeRemoteSessionOcclusionEvent@@YAJXZ
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     CreateKernelEventObject
 */

__int64 __fastcall InitializeRemoteSessionOcclusionEvent(__int64 a1)
{
  PVOID KernelEventObject; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  KernelEventObject = CreateKernelEventObject(a1, 1u);
  *(_QWORD *)(W32GetUserSessionState(v3, v2) + 69800) = KernelEventObject;
  W32GetUserSessionState(v5, v4);
  return *(_QWORD *)(W32GetUserSessionState(v7, v6) + 69800) == 0LL ? 0xC0000017 : 0;
}
