/*
 * XREFs of InitializeGreCSRSS
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     DrvNotifySessionStateChange
 */

__int64 __fastcall InitializeGreCSRSS(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  unsigned int (*v4)(void); // rax
  __int64 v5; // rcx
  int (*v6)(void); // rax
  __int64 v7; // rcx
  unsigned int (*v8)(void); // rax

  v3 = 0;
  if ( (int)DrvNotifySessionStateChange(0LL, a2) >= 0 )
  {
    v4 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 48) + 3720LL);
    if ( v4 )
    {
      if ( !v4() )
      {
        v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24) + 2672LL);
        if ( !v6 || v6() < 0 )
        {
          return 1LL;
        }
        v8 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 24) + 2680LL);
        if ( v8 )
        {
          LOBYTE(v3) = v8() != 0;
          return v3;
        }
      }
    }
  }
  return 0LL;
}
