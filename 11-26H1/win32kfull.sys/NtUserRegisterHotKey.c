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
  struct tagTHREADINFO *v9; // rax
  struct tagTHREADINFO **v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  int v15; // ecx
  const struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v20; // [rsp+38h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v8);
  v9 = PtiCurrent();
  if ( (unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v9 + 57)) )
  {
    goto LABEL_10;
  }
  if ( (fsModifiers & 0xFFFF95B0) != 0 )
  {
    v15 = 1004;
    goto LABEL_11;
  }
  if ( (fsModifiers & 0x840) != 0 )
  {
    v16 = PtiCurrent();
    LOBYTE(v18) = IAMThreadAccessGranted(v16, v17);
    if ( v18 )
    {
      if ( vk )
      {
        goto LABEL_4;
      }
      v15 = 87;
LABEL_11:
      UserSetLastError(v15);
      goto LABEL_12;
    }
LABEL_10:
    v15 = 5;
    goto LABEL_11;
  }
LABEL_4:
  if ( !WindowHandle )
  {
    v10 = 0LL;
    goto LABEL_6;
  }
  v10 = (struct tagTHREADINFO **)ValidateHwnd((__int64)WindowHandle);
  if ( v10 )
  {
LABEL_6:
    v13 = (unsigned __int8)_RegisterHotKey(v10, 0LL, Id, fsModifiers, vk, 0LL);
    goto LABEL_7;
  }
LABEL_12:
  v13 = 0;
LABEL_7:
  if ( v19[0] )
  {
    v12 = v20;
    --*(_DWORD *)(v20 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
