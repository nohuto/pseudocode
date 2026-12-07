/*
 * XREFs of ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     NtUserSetDisplayAutoRotationPreferences
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

bool __fastcall CRotationMgr::IsActivePpi(struct tagPROCESSINFO *a1, int a2, __int64 a3)
{
  unsigned __int64 *v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  bool v11; // di

  v4 = (unsigned __int64 *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 67192);
  W32AcquirePushLockExclusiveEx(v4, 0);
  v11 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20312) )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20312) + 5408LL) == (_QWORD)a1;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v4, 0);
  return v11;
}
