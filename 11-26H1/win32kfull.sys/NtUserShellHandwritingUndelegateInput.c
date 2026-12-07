/*
 * XREFs of NtUserShellHandwritingUndelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingUndelegateInput(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rdi
  __int64 CurrentProcessWin32Process; // rax

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  if ( !a1 )
  {
    goto LABEL_2;
  }
  v8 = PtiFromThreadId(a1);
  v10 = (struct tagTHREADINFO *)v8;
  if ( !v8 || !_bittest64((const signed __int64 *)(v8 + 1360), 0x25u) || a2 - 1 > 1 )
  {
    goto LABEL_2;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *((_QWORD *)v10 + 57) == CurrentProcessWin32Process )
  {
    _HandleShellHandwritingDelegatedInput(v10, a2, 0LL);
    CleanupShellHandwritingInputDelegation((__int64)v10);
    v4 = 1LL;
  }
  else
  {
LABEL_2:
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
