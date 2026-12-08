/*
 * XREFs of CleanupIAMAccess
 * Callers:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     FreeDesktop
 * Callees:
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 */

void __fastcall CleanupIAMAccess(struct tagDESKTOP *this, __int64 a2)
{
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 i; // rbx
  __int64 j; // rdi

  v5 = (_QWORD *)(W32GetUserSessionState(this, a2) + 72448);
  v6 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    v4 = v6;
    v6 = (_QWORD *)*v6;
    if ( !this || (struct tagDESKTOP *)v4[3] == this )
    {
      if ( (_QWORD *)v6[1] != v4 || (v7 = (_QWORD *)v4[1], (_QWORD *)*v7 != v4) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v6[1] = v7;
      Win32FreePool(v4);
    }
  }
  if ( this )
  {
    CleanupShellWindowManagement(this);
  }
  else
  {
    for ( i = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 64648); i; i = *(_QWORD *)(i + 8) )
    {
      for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
      {
        CleanupShellWindowManagement((struct tagDESKTOP *)j);
      }
    }
  }
}
