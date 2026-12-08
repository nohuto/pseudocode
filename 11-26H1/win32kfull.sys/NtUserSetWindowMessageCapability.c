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

__int64 __fastcall NtUserSetWindowMessageCapability(HWND a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v17; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v18[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v18[0] = 0;
  v19 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v18, v9);
  v11 = ValidateHwndStrict((__int64)a1);
  if ( v11 )
  {
    v17 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 16) + 456LL) == CurrentProcessWin32Process )
    {
      LOBYTE(v13) = ExGetPreviousMode();
      if ( (int)UserCaptureSid(a3, v13, (__int64)&v17) >= 0 )
      {
        v8 = (unsigned __int8)UserSetWindowMessageCapability(a1, a2, v17, a4 != 0);
        Win32FreePool(v17);
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v15, v14);
  return v8;
}
