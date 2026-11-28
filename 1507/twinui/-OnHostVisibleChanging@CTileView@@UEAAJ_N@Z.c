/*
 * XREFs of ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20
 * Callers:
 *     ?OnHostHiding@CStartMenuHost@@UEAAXXZ @ 0x180121970 (-OnHostHiding@CStartMenuHost@@UEAAXXZ.c)
 * Callees:
 *     ?DismissScrollbar@CTileView@@UEAAXXZ @ 0x18011B180 (-DismissScrollbar@CTileView@@UEAAXXZ.c)
 *     ?ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x18011B1D0 (-ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 *     ?SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130DE0 (-SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::OnHostVisibleChanging(CTileView *this, char a2)
{
  unsigned int v2; // esi
  void (__fastcall *v5)(CTileView *__hidden); // rbx
  void (__fastcall *v6)(CTileView *, __int64); // rbx
  char *v8; // rcx
  __int64 v9; // rax

  v2 = 0;
  *((_BYTE *)this + 1362) = a2;
  if ( a2 )
  {
    v8 = (char *)this + 312;
    v9 = 2LL;
    do
    {
      if ( *(_QWORD *)v8 )
        *(_BYTE *)(*(_QWORD *)v8 + 668LL) = 1;
      v8 += 16;
      --v9;
    }
    while ( v9 );
    CTileView::_LockModelFromPreventableChangesOnInput((CTileView *)((char *)this - 8));
    (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 192LL))(this);
LABEL_15:
    if ( a2 )
      return v2;
    return (unsigned int)CTickle::SetGridTileAnimationFlags((char *)this + 632, 1LL);
  }
  CViewSwitchButtonManager::SetHostVisible((CTileView *)((char *)this + 1016), 0);
  v5 = *(void (__fastcall **)(CTileView *__hidden))(*(_QWORD *)this + 880LL);
  if ( v5 == CTileView::DismissScrollbar )
    CTileView::DismissScrollbar(this);
  else
    v5(this);
  CTileView::_DeselectItems((CTileView *)((char *)this - 8));
  v6 = *(void (__fastcall **)(CTileView *, __int64))(*(_QWORD *)this + 864LL);
  if ( (char *)v6 != (char *)CTileView::ResetTransientStates )
  {
    v6(this, 2LL);
    goto LABEL_15;
  }
  CTileView::ResetTransientStates(this, 2LL);
  return (unsigned int)CTickle::SetGridTileAnimationFlags((char *)this + 632, 1LL);
}
