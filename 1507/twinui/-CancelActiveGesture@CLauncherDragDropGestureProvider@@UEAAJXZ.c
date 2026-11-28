/*
 * XREFs of ?CancelActiveGesture@CLauncherDragDropGestureProvider@@UEAAJXZ @ 0x1805826C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z @ 0x1805828AC (-_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z.c)
 */

__int64 __fastcall CLauncherDragDropGestureProvider::CancelActiveGesture(CLauncherDragDropGestureProvider *this)
{
  CLauncherDragDropGestureProvider::_FadeTile(this, 1);
  return 0LL;
}
