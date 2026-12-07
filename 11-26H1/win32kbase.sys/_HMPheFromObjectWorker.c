/*
 * XREFs of _HMPheFromObjectWorker
 * Callers:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMChangeOwnerProcessWorker
 *     HMChangeOwnerThreadWorker
 *     HMDestroyObject
 *     HMFreeObject
 *     rimDispatchCompleteFrames
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPheFromObjectWorker(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = (unsigned __int16)*a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 21064) * v3)
       + *(_QWORD *)(UserSessionState + 21056);
}
