/*
 * XREFs of HMValidateCatHandleNoRip
 * Callers:
 *     ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 *     UserGetWindowThreadProcessId
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ValidateHandleSecure
 */

__int64 __fastcall HMValidateCatHandleNoRip(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rbp
  __int16 v20; // ax
  struct tagTHREADINFO *v21; // rax
  char v22; // dl
  __int64 v23; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v25; // rdx
  __int16 v26; // ax
  _QWORD *v27; // rax
  __int64 v28; // rax

  v2 = 0LL;
  PtiCurrent();
  v7 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v7 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    v13 = *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 21064) * (unsigned int)(unsigned __int16)a1;
    v14 = v13 + *(_QWORD *)(UserSessionState + 21056);
    v17 = W32GetUserSessionState(v13, v15, v16);
    v18 = *(_QWORD *)(v17 + 21000);
    v19 = 5LL * (unsigned int)((v14 - *(_QWORD *)(v17 + 21056)) >> 5);
    v20 = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) == *(_WORD *)(v14 + 26) || v20 == 0x7FFF || !v20 && PsGetCurrentProcessWow64Process() )
    {
      if ( *(_BYTE *)(v14 + 24) == 23 )
      {
        v2 = *(_QWORD *)(v18 + 8 * v19);
      }
      v21 = PtiCurrent();
      v22 = 3;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v21 + 130, 0, 0) & 0x20000000) == 0 )
      {
        v22 = 2;
      }
      v23 = -(__int64)((unsigned int)ValidateHandleSecure(a1, v22) != 0);
      v2 &= v23;
      if ( *(char *)(v14 + 25) < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v23);
        v25 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v26 = *((_WORD *)&unk_14025121C + 12 * *(unsigned __int8 *)(v14 + 24));
            if ( (v26 & 2) != 0 )
            {
              v27 = *(_QWORD **)(v18 + 8 * v19 + 8);
            }
            else
            {
              if ( (v26 & 1) == 0 )
              {
                return v2;
              }
              v28 = *(_QWORD *)(v18 + 8 * v19 + 8);
              if ( !v28 )
              {
                return v2;
              }
              v27 = *(_QWORD **)(v28 + 456);
            }
            if ( v27 && v27 != v25 )
            {
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v2;
}
