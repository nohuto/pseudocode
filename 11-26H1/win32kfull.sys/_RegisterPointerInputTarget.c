/*
 * XREFs of _RegisterPointerInputTarget
 * Callers:
 *     NtUserRegisterPointerInputTarget
 * Callees:
 *     UpdatePointerRedirIsAlive
 *     UserSetLastError
 */

__int64 __fastcall RegisterPointerInputTarget(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // ebx
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 UserSessionState; // rax
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  _QWORD v30[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 || (v8 = *(_QWORD *)(v4 + 8)) == 0 )
  {
    v11 = 87;
    goto LABEL_18;
  }
  UpdatePointerRedirIsAlive(v8);
  v9 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 208LL);
  if ( a3 != 2 )
  {
    v9 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 216LL);
  }
  v10 = *v9;
  if ( !a4 )
  {
    if ( v10 == a1 )
    {
      HMAssignmentUnlock((__int64)v9);
      UserSessionState = W32GetUserSessionState(v23, v22, v24);
      if ( a3 == 2 )
      {
        *(_DWORD *)(UserSessionState + 328) = 0;
        *(_DWORD *)(W32GetUserSessionState(v27, v26, v28) + 332) = 0;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 336) = 0;
        *(_DWORD *)(W32GetUserSessionState(v27, v26, v28) + 340) = 0;
      }
    }
    return 1LL;
  }
  if ( !v10 )
  {
    v30[0] = v9;
    v30[1] = a1;
    HMAssignmentLock((__int64)v30, 0LL);
    v15 = W32GetUserSessionState(v13, v12, v14);
    if ( a3 == 2 )
    {
      *(_DWORD *)(v15 + 328) = 1;
      v18 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL);
      v19 = *(_DWORD *)(v18 + 56);
      *(_DWORD *)(W32GetUserSessionState(v18, v16, v17) + 332) = v19;
    }
    else
    {
      *(_DWORD *)(v15 + 336) = 1;
      v20 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL);
      v21 = *(_DWORD *)(v20 + 56);
      *(_DWORD *)(W32GetUserSessionState(v20, v16, v17) + 340) = v21;
    }
    return 1LL;
  }
  if ( v10 == a1 )
  {
    return 1LL;
  }
  v11 = 5;
LABEL_18:
  UserSetLastError(v11);
  return 0LL;
}
