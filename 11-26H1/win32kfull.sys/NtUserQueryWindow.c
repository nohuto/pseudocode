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
  struct tagWND *v7; // rsi
  __int64 v8; // rbx
  ULONG_PTR ThreadProcessId; // rdi
  int v11; // edi
  int v12; // edi
  ULONG_PTR *v13; // rdi
  __int32 v14; // edi
  __int32 v15; // edi
  __int32 v16; // edi
  __int32 v17; // edi
  int v18; // edi
  bool v19; // al
  struct tagWND *v20; // rax
  __int64 v21; // rbx
  struct tagWND *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // [rsp+40h] [rbp+18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  v7 = (struct tagWND *)v4;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(v4 + 16);
  if ( WindowInfo == WindowProcess )
  {
    ThreadProcessId = *(int *)(*(_QWORD *)(v4 + 40) + 332LL);
    goto LABEL_4;
  }
  v14 = WindowInfo - 1;
  if ( !v14 )
  {
    ThreadProcessId = (ULONG_PTR)PsGetThreadProcessId(*(PETHREAD *)v8);
    goto LABEL_4;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    ThreadProcessId = *(int *)(*(_QWORD *)(v4 + 40) + 328LL);
    goto LABEL_4;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v13 = *(ULONG_PTR **)(*(_QWORD *)(v8 + 464) + 144LL);
    goto LABEL_8;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v13 = *(ULONG_PTR **)(*(_QWORD *)(v8 + 464) + 136LL);
    goto LABEL_8;
  }
  v18 = v17 - 1;
  if ( v18 )
  {
    v11 = v18 - 2;
    if ( !v11 )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20056);
      ThreadProcessId = *(_QWORD *)(v8 + 464) == v6;
      goto LABEL_4;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = *(ULONG_PTR **)(v8 + 816);
      goto LABEL_8;
    }
    if ( v12 == 1 )
    {
      v13 = *(ULONG_PTR **)(v8 + 824);
LABEL_8:
      if ( v13 )
      {
        ThreadProcessId = *v13;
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
    v19 = IsHungWindow((const struct tagTHREADINFO **)v4, v5);
    ThreadProcessId = v19;
    if ( v19 )
    {
      v20 = ShouldProcessHungWindow(v7);
      if ( v20 )
      {
        v21 = *(_QWORD *)v20;
        LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v25);
        EnterCrit(1LL, 0LL);
        v22 = (struct tagWND *)HMValidateHandleNoSecure(v21, 1);
        if ( v22 )
        {
          ProcessHungWindow(v22, v23);
        }
        UserSessionSwitchLeaveCrit(v24, v23);
        EnterSharedCrit(0LL, v25);
      }
    }
  }
LABEL_4:
  UserSessionSwitchLeaveCrit(v6, v5);
  return ThreadProcessId;
}
