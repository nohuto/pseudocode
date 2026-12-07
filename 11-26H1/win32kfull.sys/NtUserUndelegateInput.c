/*
 * XREFs of NtUserUndelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserUndelegateInput(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  int v11; // ecx

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    if ( *(_DWORD *)(v4 + 260) && a2 - 1 <= 1 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 456LL) == CurrentProcessWin32Process )
      {
        _HandleDelegatedInput(*(struct tagTHREADINFO **)(v8 + 264), a2, 0LL);
        CleanupInputDelegation(v8);
        v7 = 1LL;
        goto LABEL_8;
      }
      v11 = 5;
    }
    else
    {
      v11 = 87;
    }
    UserSetLastError(v11);
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
