/*
 * XREFs of ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 * Callers:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CRotationMgr::GetActivePpiPreference(unsigned int *a1, __int64 a2)
{
  unsigned __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax

  v3 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 67192);
  W32AcquirePushLockExclusiveEx(v3, 0);
  v8 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20312) )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20312);
    if ( *(_QWORD *)(v10 + 5408) )
    {
      if ( a1 )
      {
        UserSessionState = W32GetUserSessionState(v10, v9);
        *a1 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(*(_QWORD *)(UserSessionState + 20312) + 5408LL));
      }
      v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312) + 5408LL) + 896LL);
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v3, 0);
  return v8;
}
