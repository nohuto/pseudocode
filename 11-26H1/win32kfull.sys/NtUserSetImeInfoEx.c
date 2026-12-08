/*
 * XREFs of NtUserSetImeInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     ?SetImeInfoEx@@YAHPEAUtagWINDOWSTATION@@PEAUtagIMEINFOEX@@@Z
 *     _GetProcessWindowStation
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetImeInfoEx(volatile void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  struct tagWINDOWSTATION *ProcessWindowStation; // rax
  _BYTE v11[360]; // [rsp+30h] [rbp-168h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v2, v1) + 21040) & 4) != 0 )
  {
    ProbeForRead(a1, 1uLL, 1u);
    v6 = a1;
    v7 = v11;
    v8 = 2LL;
    do
    {
      *v7 = *v6;
      v7[1] = v6[1];
      v7[2] = v6[2];
      v7[3] = v6[3];
      v7[4] = v6[4];
      v7[5] = v6[5];
      v7[6] = v6[6];
      v7 += 8;
      *(v7 - 1) = v6[7];
      v6 += 8;
      --v8;
    }
    while ( v8 );
    *v7 = *v6;
    v7[1] = v6[1];
    v7[2] = v6[2];
    v7[3] = v6[3];
    v7[4] = v6[4];
    v7[5] = v6[5];
    ProcessWindowStation = (struct tagWINDOWSTATION *)GetProcessWindowStation(0LL);
    v5 = SetImeInfoEx(ProcessWindowStation, (struct tagIMEINFOEX *)v11);
  }
  else
  {
    UserSetLastError(120);
    v5 = 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
