/*
 * XREFs of UnregisterDeviceClassNotifications
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

__int64 __fastcall UnregisterDeviceClassNotifications(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdi
  void *v12; // rbx
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  PVOID **v18; // rdi
  PVOID *v19; // rbx
  PVOID *v20; // rax
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 71296));
  v7 = W32GetUserSessionState(v5, v4, v6);
  v11 = v7;
  v12 = *(void **)(v7 + 71248);
  if ( v12 )
  {
    *(_QWORD *)(v7 + 71248) = 0LL;
    v13 = W32GetUserSessionState(v9, v8, v10);
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v13 + 71296));
    IoUnregisterPlugPlayNotification(v12);
    v17 = W32GetUserSessionState(v15, v14, v16);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v17 + 71296));
  }
  v18 = (PVOID **)(v11 + 71256);
  while ( 1 )
  {
    v19 = *v18;
    if ( (*v18)[1] != v18 || (v20 = (PVOID *)*v19, *((PVOID **)*v19 + 1) != v19) )
    {
      __fastfail(3u);
    }
    *v18 = v20;
    v20[1] = v18;
    if ( !v19 || v19 == (PVOID *)v18 )
    {
      break;
    }
    v21 = W32GetUserSessionState(v9, v8, v10);
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v21 + 71296));
    IoUnregisterPlugPlayNotification(v19[3]);
    Win32FreePool(v19);
    v25 = W32GetUserSessionState(v23, v22, v24);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v25 + 71296));
  }
  v26 = W32GetUserSessionState(v9, v8, v10);
  return ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v26 + 71296));
}
