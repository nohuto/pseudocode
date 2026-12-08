/*
 * XREFs of InitializeTouchPadSysParams
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall InitializeTouchPadSysParams(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  _OWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  memset_0(v10, 0, sizeof(v10));
  v3 = v10[1];
  *(_OWORD *)(UserSessionState + 17800) = v10[0];
  v4 = v10[2];
  *(_OWORD *)(UserSessionState + 17816) = v3;
  v5 = v10[3];
  *(_OWORD *)(UserSessionState + 17832) = v4;
  *(_OWORD *)(UserSessionState + 17848) = v5;
  *(_DWORD *)(UserSessionState + 17812) |= 0x10u;
  *(_DWORD *)(UserSessionState + 17800) = -1;
  *(_DWORD *)(W32GetUserSessionState(v7, v6) + 344) = 1;
  v8 = *(_DWORD *)(UserSessionState + 17816);
  *(_DWORD *)(UserSessionState + 17848) |= 0x1Cu;
  *(_DWORD *)(UserSessionState + 17820) = 2;
  *(_DWORD *)(UserSessionState + 17816) = v8 & 0xFFFFFC00 | 0x1BF;
  *(_DWORD *)(UserSessionState + 17824) = 10;
  *(_DWORD *)(UserSessionState + 17828) = 50;
  *(_QWORD *)(UserSessionState + 17832) = 50LL;
  *(_DWORD *)(UserSessionState + 17840) = 0;
  *(_DWORD *)(UserSessionState + 17860) = 2;
  *(_DWORD *)(UserSessionState + 17852) = 50;
  *(_DWORD *)(UserSessionState + 17856) = 50;
  return CPTPProcessor::EnvironmentChanged();
}
