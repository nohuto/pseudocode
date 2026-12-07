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
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdi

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
  LOBYTE(v6) = *(_QWORD *)(v7 + 488) != *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20312);
  return v6;
}
