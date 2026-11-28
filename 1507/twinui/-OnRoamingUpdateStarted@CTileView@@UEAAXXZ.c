/*
 * XREFs of ?OnRoamingUpdateStarted@CTileView@@UEAAXXZ @ 0x1802CFED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::OnRoamingUpdateStarted(CTileView *this)
{
  (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 880LL))(this);
  (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 560LL))(this);
  (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 192LL))(this);
}
