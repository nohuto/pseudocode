/*
 * XREFs of DestroyNotify
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     FreeThreadsWinEvents
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 * Callees:
 *     <none>
 */

void __fastcall DestroyNotify(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rax
  void **v15; // rcx
  __int64 v16; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  v10 = W32GetUserSessionState(v7, v6, v8, v9);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 43488)) != 1 )
  {
    __int2c();
  }
  v14 = (_QWORD *)*a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v15 = (void **)a1[1], *v15 != a1) )
  {
    __fastfail(3u);
  }
  *v15 = v14;
  v14[1] = v15;
  a1[1] = a1;
  *a1 = a1;
  if ( !*((_DWORD *)a1 + 6) )
  {
    HMAssignmentUnlock((__int64)(a1 + 2));
  }
  v16 = W32GetUserSessionState(v15, v11, v12, v13);
  if ( a1 == (_QWORD *)(v16 + 71896) )
  {
    *(_DWORD *)(v16 + 71968) = 0;
  }
  else
  {
    Win32FreePool(a1);
  }
}
