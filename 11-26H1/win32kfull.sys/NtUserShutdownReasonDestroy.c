/*
 * XREFs of NtUserShutdownReasonDestroy
 * Callers:
 *     <none>
 * Callees:
 *     InternalRemoveProp
 *     UserSetLastError
 */

BOOL NtUserShutdownReasonDestroy(HWND WindowHandle)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // r9
  void *v11; // rax

  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd((__int64)WindowHandle);
  v5 = 0;
  v6 = v2;
  if ( v2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    if ( CurrentProcessWin32Process )
    {
      v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v3;
    }
    v4 = *(_QWORD *)(v6 + 16);
    if ( *(_QWORD *)(v4 + 456) == CurrentProcessWin32Process )
    {
      UserSessionState = W32GetUserSessionState(v4, v3, v8);
      v11 = (void *)InternalRemoveProp(v6, *(unsigned __int16 *)(UserSessionState + 42536), 1LL, v10);
      if ( v11 )
      {
        Win32FreePool(v11);
        v5 = 1;
      }
      else
      {
        UserSetLastError(87);
      }
    }
    else
    {
      v5 = 5;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
