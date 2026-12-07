/*
 * XREFs of EditionzzzUpdateCursorSizes
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 */

void __fastcall EditionzzzUpdateCursorSizes(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37520) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(UserSessionState + 37520));
  }
}
