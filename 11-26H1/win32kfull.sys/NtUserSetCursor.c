/*
 * XREFs of NtUserSetCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCursor(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r14
  __int16 v14; // cx
  char v15; // al
  struct tagCURSOR *v16; // rax
  __int64 v18; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v20; // r8
  __int16 v21; // ax
  _QWORD *v22; // rax
  __int64 v23; // rax

  EnterCrit(0LL, 0LL);
  v3 = 0LL;
  v4 = 0LL;
  if ( !a1 )
  {
    goto LABEL_10;
  }
  PtiCurrent();
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v8 + 8) )
  {
    goto LABEL_31;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  v12 = *(_DWORD *)(W32GetUserSessionState(v11, v10) + 21064) * (unsigned int)(unsigned __int16)a1
      + *(_QWORD *)(UserSessionState + 21056);
  v13 = HMPkheFromPhe(v12);
  v14 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v12 + 26) && v14 != 0x7FFF && (v14 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_31;
  }
  v15 = *(_BYTE *)(v12 + 25);
  if ( (v15 & 1) == 0 && *(_BYTE *)(v12 + 24) == 3 )
  {
    v4 = *(_QWORD *)v13;
    if ( (v15 & 4) != 0 )
    {
      LOBYTE(v2) = 3;
      v4 &= -(__int64)((unsigned int)HMSDCheck(a1, v2, 0LL) != 0);
    }
  }
  if ( (*(_BYTE *)(v12 + 25) & 4) == 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x20000000) != 0 )
    {
      if ( !(unsigned int)ValidateHandleSecure(a1, 3LL) )
      {
        v4 = 0LL;
      }
    }
    else
    {
      v18 = -(__int64)((unsigned int)ValidateHandleSecure(a1, 2LL) != 0);
      v4 &= v18;
    }
    if ( *(char *)(v12 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v18);
      v20 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v2 = 3LL * *(unsigned __int8 *)(v12 + 24);
          v21 = gahti[12 * *(unsigned __int8 *)(v12 + 24) + 6];
          if ( (v21 & 2) != 0 )
          {
            v22 = *(_QWORD **)(v13 + 8);
          }
          else
          {
            if ( (v21 & 1) == 0 )
            {
              goto LABEL_9;
            }
            v23 = *(_QWORD *)(v13 + 8);
            if ( !v23 )
            {
              goto LABEL_9;
            }
            v22 = *(_QWORD **)(v23 + 456);
          }
          if ( v22 && v22 != v20 )
          {
            goto LABEL_31;
          }
        }
      }
    }
  }
LABEL_9:
  if ( !v4 )
  {
LABEL_31:
    UserSetLastError(1402);
    goto LABEL_12;
  }
LABEL_10:
  v16 = zzzSetCursor((struct tagCURSOR *)v4, v2);
  if ( v16 )
  {
    v3 = *(_QWORD *)v16;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit();
  return v3;
}
