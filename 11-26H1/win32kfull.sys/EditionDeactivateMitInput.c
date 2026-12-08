/*
 * XREFs of EditionDeactivateMitInput
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupMitIocpSupport@@YAX_N@Z
 *     EditionPrepareHidForInputThreadMigration
 */

void EditionDeactivateMitInput()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx

  EtwTraceDitShutdown();
  if ( *(_DWORD *)(W32GetUserSessionState(v1, v0) + 19936) )
  {
    *(_DWORD *)(W32GetUserSessionState(v3, v2) + 19936) = 0;
    EditionPrepareHidForInputThreadMigration(v5, v4);
    if ( *(_BYTE *)(W32GetUserSessionState(v7, v6) + 20400) )
    {
      UserSessionState = W32GetUserSessionState(v9, v8);
      KeSetEvent(*(PRKEVENT *)(UserSessionState + 20424), 1, 0);
    }
    if ( *(_BYTE *)(W32GetUserSessionState(v9, v8) + 19980) )
    {
      v13 = W32GetUserSessionState(v12, v11);
      KeSetEvent(*(PRKEVENT *)(v13 + 19992), 1, 0);
    }
    *(_DWORD *)(W32GetUserSessionState(v12, v11) + 71872) = 0;
    W32GetUserSessionState(v15, v14);
    CleanupMitIocpSupport(v17, v16);
  }
}
