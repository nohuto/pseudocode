/*
 * XREFs of ValidateTimerCallback
 * Callers:
 *     xxxDispatchMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateTimerCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  _QWORD **v6; // r8
  _QWORD *i; // rax
  HANDLE v9; // rbx

  v5 = a1;
  if ( *(_DWORD *)(a1 + 664) <= 0x501u && (*(_DWORD *)(a1 + 680) & 0x1000000) != 0 )
  {
    a1 = 0LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) & 0xC) == 0 )
    {
      v9 = *(HANDLE *)(W32GetUserSessionState(0LL, a2, a3, a4) + 64672);
      if ( PsGetProcessId(**(PEPROCESS **)(v5 + 456)) != v9 )
      {
        return 1LL;
      }
    }
  }
  v6 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3, a4) + 58672);
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(*(i - 6) + 456LL) == *(_QWORD *)(v5 + 456) && (*(_DWORD *)(i - 3) & 6) == 0 && *(i - 5) == a2 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
