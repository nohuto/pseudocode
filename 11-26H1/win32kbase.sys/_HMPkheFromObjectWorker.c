/*
 * XREFs of _HMPkheFromObjectWorker
 * Callers:
 *     ?Get@tagUNIQUE_WINDOW_HANDLE@@QEBAPEAUtagWND@@XZ
 *     ?Set@tagUNIQUE_WINDOW_HANDLE@@QEAAXPEBUtagWND@@@Z
 *     _HMPkheFromObject
 *     HMChangeOwnerThreadWorker
 *     HMFreeObject
 *     HMRemoveHandleForObject
 *     HMSDCheck
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     LockIntoSharedUserCritDeferredUnlockList
 *     NtMITPostWindowEventMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPkheFromObjectWorker(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = (unsigned __int16)*a1;
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21000) + 40 * v3;
}
