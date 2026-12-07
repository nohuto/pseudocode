/*
 * XREFs of CleanupDwmInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void CleanupDwmInputProcessing()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rbx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rbx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rbx
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rbx

  CInputManager::DestroySessionGlobal();
  if ( *(_QWORD *)(W32GetUserSessionState(v1, v0, v2) + 19928) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    ZwClose(*(HANDLE *)(UserSessionState + 19928));
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 19928) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 19888) )
  {
    v13 = W32GetUserSessionState(v11, v10, v12);
    ZwClose(*(HANDLE *)(v13 + 19888));
    *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 19888) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20424) )
  {
    v20 = W32GetUserSessionState(v18, v17, v19);
    Win32FreePool(*(void **)(v20 + 20424));
    *(_QWORD *)(v20 + 20424) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 19992) )
  {
    v24 = W32GetUserSessionState(v22, v21, v23);
    Win32FreePool(*(void **)(v24 + 19992));
    *(_QWORD *)(v24 + 19992) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 19952) )
  {
    v28 = W32GetUserSessionState(v26, v25, v27);
    Win32FreePool(*(void **)(v28 + 19952));
    *(_QWORD *)(v28 + 19952) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 20408) )
  {
    v32 = W32GetUserSessionState(v30, v29, v31);
    Win32FreePool(*(void **)(v32 + 20408));
    *(_QWORD *)(v32 + 20408) = 0LL;
  }
}
