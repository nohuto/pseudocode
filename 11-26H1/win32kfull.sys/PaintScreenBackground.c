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
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  HBRUSH v7; // rbx
  int v8; // edx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  RECT v15; // [rsp+20h] [rbp-18h] BYREF
  char v16; // [rsp+40h] [rbp+8h] BYREF

  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v16);
  EnterSharedCrit(0LL, 1LL);
  EnterSharedRenderCrit();
  v3 = *(_QWORD *)(W32GetUserSessionState(v1, v0, v2) + 58104);
  v15 = *(RECT *)(*(_QWORD *)v3 + 24LL);
  v6 = *(_QWORD *)(W32GetUserSessionState(v3, v4, v5) + 21040);
  v7 = *(HBRUSH *)(v6 + 4704);
  UserSessionState = W32GetUserSessionState(v6, v8, v9);
  FillRect(*(HDC *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), &v15, v7);
  LeaveRenderCrit(v12, v11);
  UserSessionSwitchLeaveCrit(v14, v13);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v16);
}
