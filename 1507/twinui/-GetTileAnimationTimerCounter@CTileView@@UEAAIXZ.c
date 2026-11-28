/*
 * XREFs of ?GetTileAnimationTimerCounter@CTileView@@UEAAIXZ @ 0x1802CE960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::GetTileAnimationTimerCounter(CTileView *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 320LL))(*((_QWORD *)this + 19));
}
