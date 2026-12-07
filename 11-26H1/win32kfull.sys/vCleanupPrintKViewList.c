/*
 * XREFs of ?vCleanupPrintKViewList@@YAXXZ
 * Callers:
 *     GdiMultiUserFontCleanup
 * Callees:
 *     <none>
 */

void __fastcall vCleanupPrintKViewList(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(_QWORD **)(v2 + 24008);
  while ( v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)v3[4];
    Win32FreePool(v4);
  }
  *(_QWORD *)(v2 + 24008) = 0LL;
}
