/*
 * XREFs of IsProcessForeground
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsProcessForeground(int a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 UserSessionState; // rax

  v7 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20072) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  LOBYTE(v7) = a1 == ((unsigned int)PsGetThreadProcessId(**(PETHREAD **)(UserSessionState + 20072)) & 0xFFFFFFFC);
  return v7;
}
