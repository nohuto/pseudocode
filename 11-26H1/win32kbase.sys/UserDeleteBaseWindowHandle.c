/*
 * XREFs of UserDeleteBaseWindowHandle
 * Callers:
 *     NtMITMinuserWindowDestroyed
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HMPheFromObject
 *     HMDestroyUnlockedObject
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall UserDeleteBaseWindowHandle(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rsi
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _DWORD *v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v13; // r14
  __int64 v14; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  int v17; // ecx

  v2 = 0LL;
  v4 = PtiCurrent();
  if ( (*((_DWORD *)v4 + 340) & 0x1000000) == 0 )
  {
    goto LABEL_11;
  }
  LOBYTE(v3) = 23;
  v5 = (_DWORD *)HMValidateHandleNoSecure(a1, v3);
  v8 = v5;
  if ( !v5 )
  {
    v17 = 6;
    goto LABEL_12;
  }
  v9 = HMPheFromObject(v5, v6, v7);
  UserSessionState = W32GetUserSessionState(v11, v10);
  v13 = *(struct tagTHREADINFO **)(*(_QWORD *)(UserSessionState + 21000)
                                 + 40LL * (unsigned int)((v9 - *(_QWORD *)(UserSessionState + 21056)) >> 5)
                                 + 8);
  v14 = *((_QWORD *)v13 + 57);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(5LL * (unsigned int)((v9
                                                                                   - *(_QWORD *)(UserSessionState + 21056)) >> 5));
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v16 != v14 || v4 != v13 )
  {
    v17 = 5;
LABEL_12:
    UserSetLastError(v17);
    return v2;
  }
  if ( (*(_BYTE *)(v9 + 25) & 1) != 0 )
  {
LABEL_11:
    v17 = 4317;
    goto LABEL_12;
  }
  v2 = *((_QWORD *)v8 + 7);
  *((_QWORD *)v8 + 7) = 0LL;
  HMDestroyUnlockedObject((struct _HANDLEENTRY *)v9, v16);
  return v2;
}
