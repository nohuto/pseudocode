/*
 * XREFs of ?CleanupFreedTLCInfo@@YAXXZ
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     FreeHidTLCInfo
 */

void __fastcall CleanupFreedTLCInfo(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 i; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // edx
  _QWORD *v17; // rcx
  struct tagHID_PAGEONLY_REQUEST **v18; // rdi
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 j; // rax
  int v23; // edx
  __int64 v24; // r8
  struct tagHID_PAGEONLY_REQUEST ***v25; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = 0LL;
  v7 = UserSessionState + 96;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v6 = UserSessionState + 96;
    RIMLockExclusive(v7);
  }
  v8 = *(_QWORD **)(W32GetUserSessionState(v7, v4, v5) + 184);
  for ( i = W32GetUserSessionState(v10, v9, v11);
        v8 != (_QWORD *)(i + 184);
        i = W32GetUserSessionState((_DWORD)v17, v16, v15) )
  {
    v17 = v8;
    v8 = (_QWORD *)*v8;
    v16 = *((_DWORD *)v17 + 5) | *((_DWORD *)v17 + 6) | *((_DWORD *)v17 + 8) | *((_DWORD *)v17 + 9);
    if ( !v16 )
    {
      FreeHidTLCInfo(v17, 0, v15);
    }
  }
  v18 = *(struct tagHID_PAGEONLY_REQUEST ***)(W32GetUserSessionState(v14, v13, v15) + 200);
  for ( j = W32GetUserSessionState(v20, v19, v21);
        v18 != (struct tagHID_PAGEONLY_REQUEST **)(j + 200);
        j = W32GetUserSessionState((_DWORD)v25, v23, v24) )
  {
    v25 = (struct tagHID_PAGEONLY_REQUEST ***)v18;
    v18 = (struct tagHID_PAGEONLY_REQUEST **)*v18;
    if ( !*((_DWORD *)v25 + 5) )
    {
      FreeHidPageOnlyRequest(v25);
    }
  }
  if ( v6 )
  {
    RIMUnlockExclusive(v6);
  }
}
