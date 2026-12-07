/*
 * XREFs of CleanupIAMAccess
 * Callers:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     FreeDesktop
 * Callees:
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 */

void __fastcall CleanupIAMAccess(struct tagDESKTOP *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 i; // rbx
  __int64 j; // rdi

  v7 = (_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 72448);
  v10 = (_QWORD *)*v7;
  while ( v10 != v7 )
  {
    v6 = v10;
    v10 = (_QWORD *)*v10;
    if ( !this || (struct tagDESKTOP *)v6[3] == this )
    {
      if ( (_QWORD *)v10[1] != v6 || (v11 = (_QWORD *)v6[1], (_QWORD *)*v11 != v6) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      v10[1] = v11;
      Win32FreePool(v6);
    }
  }
  if ( this )
  {
    CleanupShellWindowManagement(this);
  }
  else
  {
    for ( i = *(_QWORD *)(W32GetUserSessionState(v6, v5, v8, v9) + 64648); i; i = *(_QWORD *)(i + 8) )
    {
      for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
      {
        CleanupShellWindowManagement((struct tagDESKTOP *)j);
      }
    }
  }
}
