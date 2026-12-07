/*
 * XREFs of CleanupRemoteHandles
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall
 *     GreMultiUserCleanupSession
 *     IsRemoteConnection
 */

__int64 (*__fastcall CleanupRemoteHandles(_QWORD *a1))(void)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 (*result)(void); // rax
  __int64 v24; // rcx
  __int64 v25; // rcx

  GreMultiUserCleanupSession(a1);
  if ( *(_QWORD *)(W32GetUserSessionState(v2, v1) + 70288) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    ObfDereferenceObject(*(PVOID *)(UserSessionState + 70288));
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 70288) = 0LL;
    W32GetUserSessionState(v9, v8);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 70280) )
  {
    v12 = W32GetUserSessionState(v11, v10);
    ObfDereferenceObject(*(PVOID *)(v12 + 70280));
    *(_QWORD *)(W32GetUserSessionState(v14, v13) + 70280) = 0LL;
    W32GetUserSessionState(v16, v15);
  }
  v17 = (_QWORD *)W32GetUserSessionState(v11, v10);
  v18 = (void *)v17[8756];
  if ( v18 )
  {
    ObfDereferenceObject(v18);
    v17[8756] = 0LL;
  }
  v19 = (void *)v17[8751];
  if ( v19 )
  {
    ZwClose(v19);
  }
  v20 = (void *)v17[8752];
  if ( v20 )
  {
    ZwClose(v20);
  }
  v21 = (void *)v17[8753];
  *(_OWORD *)(v17 + 8751) = 0LL;
  if ( v21 )
  {
    ZwClose(v21);
  }
  v22 = (void *)v17[8754];
  if ( v22 )
  {
    ZwClose(v22);
  }
  *(_OWORD *)(v17 + 8753) = 0LL;
  result = IsRemoteConnection((__int64)v22);
  if ( (_DWORD)result )
  {
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 48) + 496LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25) + 48) + 504LL);
        if ( result )
        {
          return (__int64 (*)(void))result();
        }
      }
    }
  }
  return result;
}
