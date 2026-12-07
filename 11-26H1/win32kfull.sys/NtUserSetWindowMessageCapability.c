/*
 * XREFs of NtUserSetWindowMessageCapability
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UserSetWindowMessageCapability@@YA_NPEAUHWND__@@IPEAX_N@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowMessageCapability(HWND a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v19; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v20[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v20[0] = 0;
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20, v9, v10, v11);
  v13 = ValidateHwndStrict((__int64)a1);
  if ( v13 )
  {
    v19 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL) == CurrentProcessWin32Process )
    {
      LOBYTE(v15) = ExGetPreviousMode();
      if ( (int)UserCaptureSid(a3, v15, (__int64)&v19) >= 0 )
      {
        v8 = (unsigned __int8)UserSetWindowMessageCapability(a1, a2, v19, a4 != 0);
        Win32FreePool(v19);
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v17, v16);
  return v8;
}
