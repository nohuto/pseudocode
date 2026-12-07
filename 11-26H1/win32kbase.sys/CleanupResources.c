/*
 * XREFs of CleanupResources
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 *     CleanupGDI
 *     CleanupPowerRequestList
 *     LockQCursor
 */

void __fastcall CleanupResources(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  __int64 i; // rbx
  __int64 v11; // rcx
  int (*v12)(void); // rax
  void (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int (*v16)(void); // rax
  void (*v17)(void); // rax

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37576) = 1;
  UserSessionState = W32GetUserSessionState(v3, v2);
  *(_DWORD *)(UserSessionState + 70304) |= 0x20000u;
  CleanupPowerRequestList(v6, v5);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  for ( i = *(_QWORD *)(CurrentProcessWin32Process + 344); i; i = *(_QWORD *)(i + 696) )
  {
    v9 = *(_QWORD *)(i + 464);
    if ( v9 )
    {
      LockQCursor(v9, 0LL);
    }
  }
  v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48);
  v12 = *(int (**)(void))(v11 + 1792);
  if ( v12 )
  {
    if ( v12() >= 0 )
    {
      v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48);
      v13 = *(void (**)(void))(v11 + 1800);
      if ( v13 )
      {
        v13();
      }
    }
  }
  v15 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48);
  v16 = *(int (**)(void))(v15 + 3192);
  if ( v16 )
  {
    if ( v16() >= 0 )
    {
      v15 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v15) + 48);
      v17 = *(void (**)(void))(v15 + 3200);
      if ( v17 )
      {
        v17();
      }
    }
  }
  CleanupGDI(v15, v14);
}
