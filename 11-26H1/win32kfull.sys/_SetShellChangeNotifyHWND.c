/*
 * XREFs of ?_SetShellChangeNotifyHWND@@YAHPEAUHWND__@@@Z
 * Callers:
 *     NtUserSetShellChangeNotifyHWND
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall _SetShellChangeNotifyHWND(HWND a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax

  v3 = *((_QWORD *)PtiCurrent() + 61);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 8);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 168);
      if ( v5 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
        v7 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        v8 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL) + 768LL);
        if ( *(_DWORD *)(v7 + 768) == (_DWORD)v8 )
        {
          v9 = PsGetCurrentProcessWin32Process(v8);
          if ( v9 )
          {
            v9 &= -(__int64)(*(_QWORD *)v9 != 0LL);
          }
          if ( *(_DWORD *)(v9 + 772) == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL) + 772LL) )
          {
            result = 1LL;
            *(_QWORD *)(**(_QWORD **)(v3 + 8) + 56LL) = a1;
            return result;
          }
        }
        UserSetLastError(5);
      }
    }
  }
  return 0LL;
}
