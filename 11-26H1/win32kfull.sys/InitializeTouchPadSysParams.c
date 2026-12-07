/*
 * XREFs of InitializeTouchPadSysParams
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall InitializeTouchPadSysParams(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // eax
  _OWORD v12[4]; // [rsp+20h] [rbp-48h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  memset_0(v12, 0, sizeof(v12));
  v4 = v12[1];
  *(_OWORD *)(UserSessionState + 17800) = v12[0];
  v5 = v12[2];
  *(_OWORD *)(UserSessionState + 17816) = v4;
  v6 = v12[3];
  *(_OWORD *)(UserSessionState + 17832) = v5;
  *(_OWORD *)(UserSessionState + 17848) = v6;
  *(_DWORD *)(UserSessionState + 17812) |= 0x10u;
  *(_DWORD *)(UserSessionState + 17800) = -1;
  *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 344) = 1;
  v10 = *(_DWORD *)(UserSessionState + 17816);
  *(_DWORD *)(UserSessionState + 17848) |= 0x1Cu;
  *(_DWORD *)(UserSessionState + 17820) = 2;
  *(_DWORD *)(UserSessionState + 17816) = v10 & 0xFFFFFC00 | 0x1BF;
  *(_DWORD *)(UserSessionState + 17824) = 10;
  *(_DWORD *)(UserSessionState + 17828) = 50;
  *(_QWORD *)(UserSessionState + 17832) = 50LL;
  *(_DWORD *)(UserSessionState + 17840) = 0;
  *(_DWORD *)(UserSessionState + 17860) = 2;
  *(_DWORD *)(UserSessionState + 17852) = 50;
  *(_DWORD *)(UserSessionState + 17856) = 50;
  return CPTPProcessor::EnvironmentChanged();
}
