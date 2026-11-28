/*
 * XREFs of ?OnHostHiding@CStartMenuHost@@UEAAXXZ @ 0x180121970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z @ 0x180062A70 (-SetAnimationFlags@CTileView@@UEAAXW4GRID_ANIMATION_FLAGS@@0@Z.c)
 *     ?OnHostVisibleChanging@CTileController@@UEAAXH@Z @ 0x180117220 (-OnHostVisibleChanging@CTileController@@UEAAXH@Z.c)
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 *     ?HideFocusVisuals@CTileView@@UEAAXXZ @ 0x18011AA50 (-HideFocusVisuals@CTileView@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::OnHostHiding(CStartMenuHost *this)
{
  __int64 (__fastcall *v2)(__int64, int, int); // rsi
  void (__fastcall *v3)(HWND *); // rsi
  __int64 (__fastcall *v4)(CTileView *, char); // rsi
  CTileController *v5; // rbx
  void (__fastcall *v6)(CTileController *, int); // rdi

  v2 = *(__int64 (__fastcall **)(__int64, int, int))(**((_QWORD **)this + 22) + 168LL);
  if ( v2 == CTileView::SetAnimationFlags )
    CTileView::SetAnimationFlags(*((_QWORD *)this + 22), 8, 8);
  else
    v2(*((_QWORD *)this + 22), 8, 8);
  v3 = *(void (__fastcall **)(HWND *))(**((_QWORD **)this + 22) + 304LL);
  if ( v3 == CTileView::HideFocusVisuals )
    CTileView::HideFocusVisuals(*((HWND **)this + 22));
  else
    v3(*((HWND **)this + 22));
  v4 = *(__int64 (__fastcall **)(CTileView *, char))(**((_QWORD **)this + 22) + 32LL);
  if ( v4 == CTileView::OnHostVisibleChanging )
    CTileView::OnHostVisibleChanging(*((CTileView **)this + 22), 0);
  else
    v4(*((CTileView **)this + 22), 0);
  v5 = (CTileController *)*((_QWORD *)this + 23);
  v6 = *(void (__fastcall **)(CTileController *, int))(*(_QWORD *)v5 + 72LL);
  if ( v6 == CTileController::OnHostVisibleChanging )
    CTileController::OnHostVisibleChanging(v5, 0);
  else
    v6(v5, 0);
}
