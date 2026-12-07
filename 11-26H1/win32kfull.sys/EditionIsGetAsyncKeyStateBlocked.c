/*
 * XREFs of EditionIsGetAsyncKeyStateBlocked
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionIsGetAsyncKeyStateBlocked(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v6 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20312);
  if ( *(_QWORD *)(v7 + 488) != v9 )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20072) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    v16 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v14 = -*(_QWORD *)CurrentProcessWin32Process;
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v16 = v13 & CurrentProcessWin32Process;
    }
    if ( v16 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 20072) + 456LL) )
    {
      return 0LL;
    }
  }
  LOBYTE(v6) = RtlAreAnyAccessesGranted(*(_DWORD *)(v7 + 928), 0x18u) == 0;
  return v6;
}
