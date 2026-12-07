/*
 * XREFs of _SetKeyboardState
 * Callers:
 *     NtUserSetKeyboardState
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 */

__int64 __fastcall SetKeyboardState(char *a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r9
  char *v5; // r10
  int v6; // r8d
  int v7; // eax
  unsigned __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  __int64 UserSessionState; // rax

  v4 = *((_QWORD *)PtiCurrent() + 58);
  v5 = a1;
  v6 = 0;
  v7 = 0;
  while ( v7 < 256 )
  {
    v8 = (unsigned __int64)(unsigned __int8)v6 >> 2;
    v9 = *(unsigned __int8 *)(v8 + v4 + 400);
    if ( *a1 < 0 )
    {
      v10 = v9 | (1 << (2 * (v6 & 3)));
    }
    else
    {
      v10 = v9 & ~(1 << (2 * (v6 & 3)));
    }
    *(_BYTE *)(v8 + v4 + 400) = v10;
    v2 = (unsigned __int64)(unsigned __int8)v6 >> 2;
    v3 = *(unsigned __int8 *)(v2 + v4 + 400);
    if ( (*a1 & 1) != 0 )
    {
      LODWORD(v3) = v3 | (1 << (2 * (v6 & 3) + 1));
    }
    else
    {
      LODWORD(v3) = v3 & ~(1 << (2 * (v6 & 3) + 1));
    }
    *(_BYTE *)(v2 + v4 + 400) = v3;
    v7 = ++v6;
    ++a1;
  }
  if ( a1 != v5 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    ++*(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 6984LL);
  }
  return 1LL;
}
