/*
 * XREFs of ?ShowFocusVisuals@CTileView@@UEAAXXZ @ 0x1802C7730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::ShowFocusVisuals(CTileView *this, __int64 a2)
{
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this - 3) + 312LL))((char *)this - 24, a2);
}
