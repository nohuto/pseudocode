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
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v20[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v21; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = (const struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  v20[0] = 0;
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20, v6);
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 != 1
      || a1
      && ((v9 = ValidateHwndStrict(a1), (v8 = v9) == 0)
       || *(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL) != *((_QWORD *)v5 + 57)
       || !IsTopLevelWindow(v9)
       || (v10 = *(_QWORD *)(v8 + 40), (*(_BYTE *)(v10 + 233) & 0x40) == 0)
       || (*(_BYTE *)(v10 + 27) & 8) != 0) )
    {
LABEL_18:
      v14 = 87;
      goto LABEL_12;
    }
LABEL_20:
    ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)v5 + 61), v8, a2);
    v4 = 1LL;
    goto LABEL_21;
  }
  LOBYTE(v11) = IAMThreadAccessGranted(v5, v7);
  if ( v11 )
  {
    if ( a1 )
    {
      v15 = ValidateHwndStrict(a1);
      v8 = v15;
      if ( !v15 )
      {
        goto LABEL_18;
      }
      v16 = *(_WORD *)(*(_QWORD *)(v15 + 40) + 42LL) & 0x2FFF;
      if ( v16 == 669 || v16 == 671 || !IsTopLevelWindow(v15) )
      {
        goto LABEL_18;
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20064) = 0LL;
    }
    goto LABEL_20;
  }
  v14 = 5;
LABEL_12:
  UserSetLastError(v14);
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v4;
}
