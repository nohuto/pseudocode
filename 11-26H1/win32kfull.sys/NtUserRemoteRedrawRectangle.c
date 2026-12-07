/*
 * XREFs of NtUserRemoteRedrawRectangle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RemoteRedrawRectangle
 */

__int64 __fastcall NtUserRemoteRedrawRectangle(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF

  v19 = 0LL;
  EnterCrit(0LL, 0LL);
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) == v9 )
  {
    *(_QWORD *)&v19 = __PAIR64__(a2, a1);
    *((_QWORD *)&v19 + 1) = __PAIR64__(a4, a3);
    RemoteRedrawRectangle((__int64)&v19, v14, v16);
    v17 = 0;
  }
  else
  {
    v17 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v17;
}
