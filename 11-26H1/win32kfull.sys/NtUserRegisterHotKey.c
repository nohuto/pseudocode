/*
 * XREFs of NtUserRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

BOOL NtUserRegisterHotKey(HWND WindowHandle, LONG Id, ULONG fsModifiers, ULONG vk)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  int v17; // ecx
  const struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  _BYTE v23[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v24; // [rsp+38h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23, v8, v9, v10);
  v11 = PtiCurrent();
  if ( (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v11 + 57)) )
  {
    goto LABEL_10;
  }
  if ( (fsModifiers & 0xFFFF95B0) != 0 )
  {
    v17 = 1004;
    goto LABEL_11;
  }
  if ( (fsModifiers & 0x840) != 0 )
  {
    v18 = PtiCurrent();
    LOBYTE(v22) = IAMThreadAccessGranted(v18, v19, v20, v21);
    if ( v22 )
    {
      if ( vk )
      {
        goto LABEL_4;
      }
      v17 = 87;
LABEL_11:
      UserSetLastError(v17);
      goto LABEL_12;
    }
LABEL_10:
    v17 = 5;
    goto LABEL_11;
  }
LABEL_4:
  if ( !WindowHandle )
  {
    v12 = 0LL;
    goto LABEL_6;
  }
  v12 = (struct tagTHREADINFO **)ValidateHwnd((__int64)WindowHandle);
  if ( v12 )
  {
LABEL_6:
    v15 = (unsigned __int8)_RegisterHotKey(v12, 0LL, Id, fsModifiers, vk, 0LL);
    goto LABEL_7;
  }
LABEL_12:
  v15 = 0;
LABEL_7:
  if ( v23[0] )
  {
    v14 = v24;
    --*(_DWORD *)(v24 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v15;
}
