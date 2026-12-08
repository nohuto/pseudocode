/*
 * XREFs of PaintScreenBackground
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     FillRect
 */

void PaintScreenBackground()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  HBRUSH v5; // rbx
  __int64 v6; // rdx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  RECT v12; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+40h] [rbp+8h] BYREF

  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v13);
  EnterSharedCrit(0LL, 1LL);
  EnterSharedRenderCrit();
  v2 = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 58104);
  v12 = *(RECT *)(*(_QWORD *)v2 + 24LL);
  v4 = *(_QWORD *)(W32GetUserSessionState(v2, v3) + 21040);
  v5 = *(HBRUSH *)(v4 + 4704);
  UserSessionState = W32GetUserSessionState(v4, v6);
  FillRect(*(HDC *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), &v12, v5);
  LeaveRenderCrit(v9, v8);
  UserSessionSwitchLeaveCrit(v11, v10);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v13);
}
