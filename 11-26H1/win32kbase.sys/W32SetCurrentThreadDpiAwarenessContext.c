/*
 * XREFs of W32SetCurrentThreadDpiAwarenessContext
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     UserSetLastError
 */

__int64 __fastcall W32SetCurrentThreadDpiAwarenessContext(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // [rsp+48h] [rbp+10h]

  v2 = 0;
  v3 = 0;
  if ( (int)a1 >= 0 )
  {
    v3 = a1;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v11 = v8;
  if ( v8 )
  {
    if ( *(_QWORD *)(v8 + 400) )
    {
      CaptureAndValidateUserModeDpiAwarenessContext(v8, v5, v7);
    }
    v2 = *(_DWORD *)(v11 + 392);
    *(_DWORD *)(v11 + 392) = v3;
    if ( *(_QWORD *)(v11 + 400) )
    {
      v6 = *(unsigned int *)(v11 + 392);
      **(_DWORD **)(v11 + 400) = v6;
    }
  }
  if ( !v2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    return *(_DWORD *)(CurrentProcessWin32Process + 268) | 0x80000000;
  }
  return v2;
}
