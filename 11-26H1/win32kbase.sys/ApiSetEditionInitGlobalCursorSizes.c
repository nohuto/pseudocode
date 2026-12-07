/*
 * XREFs of ApiSetEditionInitGlobalCursorSizes
 * Callers:
 *     InitUserScreen
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionInitGlobalCursorSizes(__int64 a1)
{
  unsigned int v1; // ebx
  int (*v2)(void); // rax
  __int64 v3; // rcx
  unsigned int (*v4)(void); // rax

  v1 = 1;
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2336LL);
  if ( v2 && v2() >= 0 )
  {
    v4 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 2344LL);
    if ( v4 )
    {
      return v4();
    }
    else
    {
      return 0;
    }
  }
  return v1;
}
