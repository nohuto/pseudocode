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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // r14
  __int16 v20; // cx
  char v21; // al
  struct tagCURSOR *v22; // rax
  __int64 v24; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v26; // r8
  __int16 v27; // ax
  _QWORD *v28; // rax
  __int64 v29; // rax

  EnterCrit(0LL, 0LL);
  v3 = 0LL;
  v4 = 0LL;
  if ( !a1 )
  {
    goto LABEL_10;
  }
  PtiCurrent();
  v10 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v10 + 8) )
  {
    goto LABEL_31;
  }
  UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
  v18 = *(_DWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 21064) * (unsigned int)(unsigned __int16)a1
      + *(_QWORD *)(UserSessionState + 21056);
  v19 = HMPkheFromPhe(v18);
  v20 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v18 + 26) && v20 != 0x7FFF && (v20 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_31;
  }
  v21 = *(_BYTE *)(v18 + 25);
  if ( (v21 & 1) == 0 && *(_BYTE *)(v18 + 24) == 3 )
  {
    v4 = *(_QWORD *)v19;
    if ( (v21 & 4) != 0 )
    {
      LOBYTE(v2) = 3;
      v4 &= -(__int64)((unsigned int)HMSDCheck(a1, v2, 0LL) != 0);
    }
  }
  if ( (*(_BYTE *)(v18 + 25) & 4) == 0 )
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
      v24 = -(__int64)((unsigned int)ValidateHandleSecure(a1, 2LL) != 0);
      v4 &= v24;
    }
    if ( *(char *)(v18 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v24);
      v26 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v2 = 3LL * *(unsigned __int8 *)(v18 + 24);
          v27 = gahti[12 * *(unsigned __int8 *)(v18 + 24) + 6];
          if ( (v27 & 2) != 0 )
          {
            v28 = *(_QWORD **)(v19 + 8);
          }
          else
          {
            if ( (v27 & 1) == 0 )
            {
              goto LABEL_9;
            }
            v29 = *(_QWORD *)(v19 + 8);
            if ( !v29 )
            {
              goto LABEL_9;
            }
            v28 = *(_QWORD **)(v29 + 456);
          }
          if ( v28 && v28 != v26 )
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
  v22 = zzzSetCursor((struct tagCURSOR *)v4, v2);
  if ( v22 )
  {
    v3 = *(_QWORD *)v22;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit();
  return v3;
}
