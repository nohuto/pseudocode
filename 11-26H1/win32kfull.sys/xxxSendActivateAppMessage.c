/*
 * XREFs of ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     BuildHwndList
 *     FreeHwndList
 *     xxxSendMessage
 */

void __fastcall xxxSendActivateAppMessage(const struct tagAAS *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bp
  struct tagWND *v6; // rsi
  struct tagTHREADINFO *v7; // rax
  struct tagBWL *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagBWL *v13; // r13
  _QWORD *v14; // r15
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  struct tagWND **v26; // r12
  struct tagWND *v27; // rbx
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-38h] BYREF
  struct tagWND *v31; // [rsp+38h] [rbp-30h]
  struct tagBWL *v32; // [rsp+70h] [rbp+8h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&BugCheckParameter3, a2, a3, a4);
  v5 = BugCheckParameter3;
  if ( (*((_DWORD *)a1 + 3) & 2) != 0 || !(_BYTE)BugCheckParameter3 )
  {
    v6 = v31;
  }
  else
  {
    v6 = 0LL;
    v5 = 0;
    --*((_DWORD *)v31 + 7);
  }
  v7 = PtiCurrent();
  v8 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v7 + 62) + 24LL) + 112LL), 2LL, 0LL, 1LL);
  v32 = v8;
  v13 = v8;
  if ( v8 )
  {
    v14 = (_QWORD *)((char *)v8 + 32);
    v15 = *((_QWORD *)v8 + 4);
    if ( v15 != 1 )
    {
      do
      {
        PsGetCurrentThreadWin32Thread(v10, v9);
        v10 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040);
        if ( (unsigned __int64)(unsigned __int16)v15 < *(_QWORD *)(v10 + 8) )
        {
          UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
          v25 = *(_DWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 21064) * (unsigned int)(unsigned __int16)v15
              + *(_QWORD *)(UserSessionState + 21056);
          v26 = (struct tagWND **)HMPkheFromPhe(v25);
          LOWORD(v15) = WORD1(v15) & 0x7FFF;
          if ( ((WORD1(v15) & 0x7FFF) == *(_WORD *)(v25 + 26)
             || (_WORD)v15 == 0x7FFF
             || !(_WORD)v15 && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v25 + 25) & 1) == 0
            && *(_BYTE *)(v25 + 24) == 1 )
          {
            v27 = *v26;
            if ( *v26 )
            {
              if ( *((_QWORD *)v27 + 2) == *(_QWORD *)a1 )
              {
                if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
                {
                  SendNotifyMessageAlways(v27, 28LL, *((_DWORD *)a1 + 3) & 1, *((unsigned int *)a1 + 2), 0);
                }
                else
                {
                  v28 = PtiCurrent();
                  BugCheckParameter3 = *((_QWORD *)v28 + 56);
                  *((_QWORD *)v28 + 56) = &BugCheckParameter3;
                  v31 = v27;
                  HMLockObject((__int64)v27);
                  xxxSendMessage(v27, 28LL, *((_DWORD *)a1 + 3) & 1, *((unsigned int *)a1 + 2));
                  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v29);
                }
              }
            }
          }
        }
        v15 = *++v14;
      }
      while ( *v14 != 1LL );
      v13 = v32;
    }
    FreeHwndList(v13, v9, v11, v12);
  }
  if ( v5 )
  {
    --*((_DWORD *)v6 + 7);
  }
}
