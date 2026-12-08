/*
 * XREFs of ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     NtUserSetDisplayAutoRotationPreferences
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

bool __fastcall CRotationMgr::IsActivePpi(struct tagPROCESSINFO *a1, __int64 a2)
{
  unsigned __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // di

  v3 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 67192);
  W32AcquirePushLockExclusiveEx(v3, 0);
  v8 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20312) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 20312) + 5408LL) == (_QWORD)a1;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v3, 0);
  return v8;
}
