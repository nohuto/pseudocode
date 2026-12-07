/*
 * XREFs of NtUserAddClipboardFormatListener
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserAddClipboardFormatListener(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rsi
  int v10; // ecx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd(a1);
  v5 = 0LL;
  v6 = v2;
  if ( !v2 )
  {
    goto LABEL_11;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v3;
  }
  v4 = *(_QWORD *)(v6 + 16);
  if ( *(_QWORD *)(v4 + 456) != CurrentProcessWin32Process )
  {
    v5 = 5LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v6 + 380) & 0x800000) != 0 )
  {
    v10 = 87;
LABEL_13:
    UserSetLastError(v10);
    goto LABEL_11;
  }
  v3 = (__int64)CheckClipboardAccess();
  if ( !v3 )
  {
    goto LABEL_11;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL) + 672LL) != v3 )
  {
    UserSetLastError(87);
    v10 = 0;
    goto LABEL_13;
  }
  v8 = v3 + 120;
  if ( *(_QWORD *)(v3 + 120) )
  {
    v12 = *(_QWORD *)(v3 + 120);
    v11 = v6 + 240;
    HMAssignmentLock((__int64)&v11, 0LL);
  }
  v11 = v8;
  v12 = v6;
  HMAssignmentLock((__int64)&v11, 0LL);
  *(_DWORD *)(v6 + 380) |= 0x800000u;
  v5 = 1LL;
LABEL_11:
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
