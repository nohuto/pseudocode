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
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 UserSessionState; // rax
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8

  EtwTraceDitShutdown();
  if ( *(_DWORD *)(W32GetUserSessionState(v1, v0, v2) + 19936) )
  {
    *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 19936) = 0;
    EditionPrepareHidForInputThreadMigration(v7, v6, v8, v9);
    if ( *(_BYTE *)(W32GetUserSessionState(v11, v10, v12) + 20400) )
    {
      UserSessionState = W32GetUserSessionState(v14, v13, v15);
      KeSetEvent(*(PRKEVENT *)(UserSessionState + 20424), 1, 0);
    }
    if ( *(_BYTE *)(W32GetUserSessionState(v14, v13, v15) + 19980) )
    {
      v20 = W32GetUserSessionState(v18, v17, v19);
      KeSetEvent(*(PRKEVENT *)(v20 + 19992), 1, 0);
    }
    *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 71872) = 0;
    W32GetUserSessionState(v22, v21, v23);
    CleanupMitIocpSupport(v25, v24, v26);
  }
}
