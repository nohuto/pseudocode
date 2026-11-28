/*
 * XREFs of ?OnWindowPositionChanged@CTileHost@@UEAAXXZ @ 0x1802A36D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnWindowPositionChanged(CTileHost *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 736LL))(*((_QWORD *)this + 22));
}
