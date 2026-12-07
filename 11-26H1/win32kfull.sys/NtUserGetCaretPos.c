/*
 * XREFs of NtUserGetCaretPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 */

BOOL NtUserGetCaretPos(LPPOINT lpPoint)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v5, 1LL);
  v5 = *(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 484LL);
  RtlWriteULong64ToUser(lpPoint, v5);
  UserSessionSwitchLeaveCrit(v3, v2);
  return 1;
}
