/*
 * XREFs of ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 * Callers:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall CRotationMgr::GetActivePpiPreference(unsigned int *a1, int a2, __int64 a3)
{
  unsigned __int64 *v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 UserSessionState; // rax

  v4 = (unsigned __int64 *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 67192);
  W32AcquirePushLockExclusiveEx(v4, 0);
  v11 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20312) )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20312);
    if ( *(_QWORD *)(v13 + 5408) )
    {
      if ( a1 )
      {
        UserSessionState = W32GetUserSessionState(v13, v12, v14);
        *a1 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(*(_QWORD *)(UserSessionState + 20312) + 5408LL));
      }
      v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20312) + 5408LL) + 896LL);
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v4, 0);
  return v11;
}
