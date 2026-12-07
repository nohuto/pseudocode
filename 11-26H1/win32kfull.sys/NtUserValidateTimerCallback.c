/*
 * XREFs of NtUserValidateTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserValidateTimerCallback(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  _QWORD *i; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  _QWORD *v10; // r8
  HANDLE v12; // rbx

  v2 = 1LL;
  EnterSharedCrit(0LL, 1LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v4, v3);
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
  }
  else
  {
    v9 = 0LL;
  }
  if ( *(_DWORD *)(v9 + 664) > 0x501u
    || (*(_DWORD *)(v9 + 680) & 0x1000000) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 0xC) != 0
    || (v12 = *(HANDLE *)(W32GetUserSessionState(v7, (_DWORD)i, v8) + 64672),
        PsGetProcessId(**(PEPROCESS **)(v9 + 456)) == v12) )
  {
    v10 = (_QWORD *)(W32GetUserSessionState(v7, (_DWORD)i, v8) + 58672);
    for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
    {
      v7 = *(i - 6);
      if ( *(_QWORD *)(v7 + 456) == *(_QWORD *)(v9 + 456) && (*(_DWORD *)(i - 3) & 6) == 0 && *(i - 5) == a1 )
      {
        goto LABEL_13;
      }
    }
    v2 = 0LL;
  }
LABEL_13:
  UserSessionSwitchLeaveCrit(v7, i);
  return v2;
}
