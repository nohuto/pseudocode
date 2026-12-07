/*
 * XREFs of NtUserSetShellSpecialWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetShellSpecialWindow(__int64 a1, int a2)
{
  __int64 v4; // rdi
  const struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rcx
  _BYTE v25[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v26; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  v25[0] = 0;
  v26 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v25, v6, v7, v8);
  v12 = 0LL;
  if ( a2 )
  {
    if ( a2 != 1
      || a1
      && ((v13 = ValidateHwndStrict(a1), (v12 = v13) == 0)
       || *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL) != *((_QWORD *)v5 + 57)
       || !IsTopLevelWindow(v13)
       || (v14 = *(_QWORD *)(v12 + 40), (*(_BYTE *)(v14 + 233) & 0x40) == 0)
       || (*(_BYTE *)(v14 + 27) & 8) != 0) )
    {
LABEL_18:
      v19 = 87;
      goto LABEL_12;
    }
LABEL_20:
    ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)v5 + 61), v12, a2);
    v4 = 1LL;
    goto LABEL_21;
  }
  LOBYTE(v15) = IAMThreadAccessGranted(v5, v9, v10, v11);
  if ( v15 )
  {
    if ( a1 )
    {
      v20 = ValidateHwndStrict(a1);
      v12 = v20;
      if ( !v20 )
      {
        goto LABEL_18;
      }
      v21 = *(_WORD *)(*(_QWORD *)(v20 + 40) + 42LL) & 0x2FFF;
      if ( v21 == 669 || v21 == 671 || !IsTopLevelWindow(v20) )
      {
        goto LABEL_18;
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 20064) = 0LL;
    }
    goto LABEL_20;
  }
  v19 = 5;
LABEL_12:
  UserSetLastError(v19);
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
  UserSessionSwitchLeaveCrit(v23, v22);
  return v4;
}
