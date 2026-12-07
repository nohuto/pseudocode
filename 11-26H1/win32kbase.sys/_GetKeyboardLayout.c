/*
 * XREFs of _GetKeyboardLayout
 * Callers:
 *     GetActiveHKL
 *     NtUserGetKeyboardLayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionGetProcessWindowStation
 */

__int64 __fastcall GetKeyboardLayout(__int64 a1)
{
  HANDLE v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD **v12; // rsi
  _QWORD *i; // rbx

  v1 = (HANDLE)(int)a1;
  if ( ApiSetEditionGetProcessWindowStation(a1) )
  {
    if ( (_DWORD)v1 )
    {
      v12 = (_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 176LL);
      for ( i = *v12; i != v12; i = (_QWORD *)*i )
      {
        if ( PsGetThreadId((PETHREAD)*(i - 96)) == v1 )
        {
          v7 = *(i - 37);
          goto LABEL_6;
        }
      }
      return 0LL;
    }
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
    if ( CurrentThreadWin32Thread )
    {
      v6 = *CurrentThreadWin32Thread;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = *(_QWORD *)(v6 + 472);
LABEL_6:
    if ( !v7 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 15248) )
    {
      return 0LL;
    }
    v7 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 15248);
  }
  return *(_QWORD *)(v7 + 40);
}
