/*
 * XREFs of OpenDesktopCompletion
 * Callers:
 *     _OpenDesktop
 *     _OpenThreadDesktop
 *     EditionOpenInputDesktopEntryPoint
 *     xxxCreateDesktopEx
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall OpenDesktopCompletion(__int64 a1, __int64 a2, char a3)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  PEPROCESS *v11; // rdi
  __int64 v12; // rsi
  HANDLE v14; // rbx
  int ProcessLuid; // ebx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v11 = (PEPROCESS *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v11 = (PEPROCESS *)(v10 & CurrentProcessWin32Process);
  }
  v12 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v12 + 32) & 2) == 0 )
  {
    return (unsigned int)SetHandleFlag(a2, 0LL, a3 & 1) != 0 ? 0x40000000 : -1073741801;
  }
  v14 = *(HANDLE *)(W32GetUserSessionState(v8, v7, v9, v10) + 64672);
  if ( PsGetProcessId(*v11) == v14 )
  {
    return (unsigned int)SetHandleFlag(a2, 0LL, a3 & 1) != 0 ? 0x40000000 : -1073741801;
  }
  v16 = 0LL;
  ProcessLuid = GetProcessLuid(0LL, (__int64)&v16);
  if ( ProcessLuid >= 0 )
  {
    if ( v16 == *(_QWORD *)(v12 + 144) )
    {
      ProcessLuid = -1073741205;
      goto LABEL_9;
    }
    return (unsigned int)SetHandleFlag(a2, 0LL, a3 & 1) != 0 ? 0x40000000 : -1073741801;
  }
LABEL_9:
  UserSetLastError(170);
  return (unsigned int)ProcessLuid;
}
