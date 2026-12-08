/*
 * XREFs of EditionIsGetKeyStateBlocked
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionIsGetKeyStateBlocked(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdi

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  LOBYTE(v5) = *(_QWORD *)(v6 + 488) != *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20312);
  return v5;
}
