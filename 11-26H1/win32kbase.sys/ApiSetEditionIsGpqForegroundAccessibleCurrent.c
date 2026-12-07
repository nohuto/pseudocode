/*
 * XREFs of ApiSetEditionIsGpqForegroundAccessibleCurrent
 * Callers:
 *     _GetKeyboardState
 *     NtUserGetAsyncKeyState
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 *     xxxProcessKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionIsGpqForegroundAccessibleCurrent(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(_QWORD); // rax

  v1 = a1;
  v2 = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4680LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v5 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 4688LL);
      if ( v5 )
      {
        return v5(v1);
      }
    }
  }
  return v2;
}
