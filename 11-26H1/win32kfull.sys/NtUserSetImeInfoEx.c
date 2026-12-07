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
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  _OWORD *v7; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rdx
  struct tagWINDOWSTATION *ProcessWindowStation; // rax
  _BYTE v12[360]; // [rsp+30h] [rbp-168h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v2, v1, v3) + 21040) & 4) != 0 )
  {
    ProbeForRead(a1, 1uLL, 1u);
    v7 = a1;
    v8 = v12;
    v9 = 2LL;
    do
    {
      *v8 = *v7;
      v8[1] = v7[1];
      v8[2] = v7[2];
      v8[3] = v7[3];
      v8[4] = v7[4];
      v8[5] = v7[5];
      v8[6] = v7[6];
      v8 += 8;
      *(v8 - 1) = v7[7];
      v7 += 8;
      --v9;
    }
    while ( v9 );
    *v8 = *v7;
    v8[1] = v7[1];
    v8[2] = v7[2];
    v8[3] = v7[3];
    v8[4] = v7[4];
    v8[5] = v7[5];
    ProcessWindowStation = (struct tagWINDOWSTATION *)GetProcessWindowStation(0LL);
    v6 = SetImeInfoEx(ProcessWindowStation, (struct tagIMEINFOEX *)v12);
  }
  else
  {
    UserSetLastError(120);
    v6 = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
