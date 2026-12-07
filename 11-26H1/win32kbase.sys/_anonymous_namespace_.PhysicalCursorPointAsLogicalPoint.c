/*
 * XREFs of _anonymous_namespace_::PhysicalCursorPointAsLogicalPoint
 * Callers:
 *     ?GetPendingMouseMovePoint_OLD@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ClearLogicalCursorPos
 *     UpdateSavedPoint
 * Callees:
 *     <none>
 */

_DWORD *__fastcall anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
  *a1 = *(_DWORD *)(v4 + 4960);
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  a1[2] = 18;
  a1[1] = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4964LL);
  return a1;
}
