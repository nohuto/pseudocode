/*
 * XREFs of NtUserQueryWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritShared@@QEAA@XZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     HMValidateHandleNoSecure
 */

ULONG_PTR NtUserQueryWindow(HWND WindowHandle, WINDOWINFOCLASS WindowInfo)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagWND *v9; // rsi
  __int64 v10; // rbx
  ULONG_PTR ThreadProcessId; // rdi
  int v13; // edi
  int v14; // edi
  ULONG_PTR *v15; // rdi
  __int32 v16; // edi
  __int32 v17; // edi
  __int32 v18; // edi
  __int32 v19; // edi
  int v20; // edi
  bool v21; // al
  struct tagWND *v22; // rax
  __int64 v23; // rbx
  struct tagWND *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // [rsp+40h] [rbp+18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v9 = (struct tagWND *)v4;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(v4 + 16);
  if ( WindowInfo == WindowProcess )
  {
    ThreadProcessId = *(int *)(*(_QWORD *)(v4 + 40) + 332LL);
    goto LABEL_4;
  }
  v16 = WindowInfo - 1;
  if ( !v16 )
  {
    ThreadProcessId = (ULONG_PTR)PsGetThreadProcessId(*(PETHREAD *)v10);
    goto LABEL_4;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    ThreadProcessId = *(int *)(*(_QWORD *)(v4 + 40) + 328LL);
    goto LABEL_4;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v15 = *(ULONG_PTR **)(*(_QWORD *)(v10 + 464) + 144LL);
    goto LABEL_8;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v15 = *(ULONG_PTR **)(*(_QWORD *)(v10 + 464) + 136LL);
    goto LABEL_8;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v13 = v20 - 2;
    if ( !v13 )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20056);
      ThreadProcessId = *(_QWORD *)(v10 + 464) == v6;
      goto LABEL_4;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v15 = *(ULONG_PTR **)(v10 + 816);
      goto LABEL_8;
    }
    if ( v14 == 1 )
    {
      v15 = *(ULONG_PTR **)(v10 + 824);
LABEL_8:
      if ( v15 )
      {
        ThreadProcessId = *v15;
        goto LABEL_4;
      }
    }
LABEL_9:
    ThreadProcessId = 0LL;
    goto LABEL_4;
  }
  v6 = *(_WORD *)(*(_QWORD *)(v4 + 40) + 42LL) & 0x2FFF;
  if ( (_DWORD)v6 == 682 )
  {
    ThreadProcessId = 1LL;
  }
  else
  {
    v21 = IsHungWindow((const struct tagTHREADINFO **)v4, v5, v7, v8);
    ThreadProcessId = v21;
    if ( v21 )
    {
      v22 = ShouldProcessHungWindow(v9);
      if ( v22 )
      {
        v23 = *(_QWORD *)v22;
        LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v29);
        EnterCrit(1LL, 0LL);
        v24 = (struct tagWND *)HMValidateHandleNoSecure(v23, 1);
        if ( v24 )
        {
          ProcessHungWindow(v24, v25, v27, v28);
        }
        UserSessionSwitchLeaveCrit(v26, v25);
        EnterSharedCrit(0LL, v29);
      }
    }
  }
LABEL_4:
  UserSessionSwitchLeaveCrit(v6, v5);
  return ThreadProcessId;
}
