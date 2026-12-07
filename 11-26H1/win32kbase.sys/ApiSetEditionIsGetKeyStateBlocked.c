/*
 * XREFs of ApiSetEditionIsGetKeyStateBlocked
 * Callers:
 *     ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     _GetKeyboardState
 *     AllocQueue
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionIsGetKeyStateBlocked(__int64 a1)
{
  unsigned int v1; // ebx
  int (*v2)(void); // rax
  __int64 v3; // rcx
  unsigned int (*v5)(void); // rax

  v1 = 0;
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 648LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v5 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 656LL);
      if ( v5 )
      {
        return v5();
      }
    }
  }
  return v1;
}
