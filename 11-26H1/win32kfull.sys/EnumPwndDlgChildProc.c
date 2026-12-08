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
  struct tagWND *v5; // r10
  __int64 v6; // r11

  if ( a1 == *a2
    || !(unsigned int)IsVisible((__int64)a1)
    || !PtInRect((const RECT *)(*(_QWORD *)(v2 + 40) + 88LL), v3[2]) )
  {
    return 1LL;
  }
  *(_QWORD *)(v6 + 8) = v5;
  return IsHelpParent(v5, v4);
}
