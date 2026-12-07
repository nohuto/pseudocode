/*
 * XREFs of ?EnumPwndDlgChildProc@@YAHPEAUtagWND@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHelpParent@@YAHPEAUtagWND@@@Z
 *     IsVisible
 *     PtInRect
 */

__int64 __fastcall EnumPwndDlgChildProc(struct tagWND *a1, struct tagWND **a2)
{
  __int64 v2; // r10
  POINT *v3; // r11
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagWND *v7; // r10
  __int64 v8; // r11

  if ( a1 == *a2
    || !(unsigned int)IsVisible((__int64)a1)
    || !PtInRect((const RECT *)(*(_QWORD *)(v2 + 40) + 88LL), v3[2]) )
  {
    return 1LL;
  }
  *(_QWORD *)(v8 + 8) = v7;
  return IsHelpParent(v7, v4, v5, v6);
}
