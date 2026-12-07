/*
 * XREFs of NtUserGetMinuserIdForBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     HMValidateHandleNoSecure
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetMinuserIdForBaseWindow(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 CurrentProcessWin32Process; // rax

  EnterSharedCrit(0LL, 1LL, a3);
  LOBYTE(v4) = 23;
  v5 = HMValidateHandleNoSecure(a1, v4);
  v9 = 0LL;
  v10 = v5;
  if ( v5 )
  {
    v11 = *(_QWORD *)(v5 + 16);
    v12 = *(_QWORD *)(v11 + 456);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    if ( CurrentProcessWin32Process )
    {
      v7 = -*(_QWORD *)CurrentProcessWin32Process;
      v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v6;
    }
    if ( v12 == CurrentProcessWin32Process )
    {
      v9 = *(_QWORD *)(v10 + 56);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  return v9;
}
