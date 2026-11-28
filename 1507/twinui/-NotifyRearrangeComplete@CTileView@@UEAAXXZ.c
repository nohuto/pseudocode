/*
 * XREFs of ?NotifyRearrangeComplete@CTileView@@UEAAXXZ @ 0x1802CF7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z @ 0x1802DEBF4 (-NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z.c)
 */

void __fastcall CTileView::NotifyRearrangeComplete(CTileView *this)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 304LL))(
    *((_QWORD *)this + 26),
    *((unsigned int *)this + 204));
  *((_DWORD *)this + 204) = -1;
  CTickle::SetGridTileAnimationFlags((_DWORD *)this + 152, 4, 0);
  CGridCustomScaling::NotifyRearrangeStatusChanged((CTileView *)((char *)this + 1152), 0xFFFFFFFF);
  (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 112LL))(this);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 432LL))(*((_QWORD *)this + 26), v2);
  if ( *((_BYTE *)this + 1334) )
  {
    *((_BYTE *)this + 1334) = 0;
    CTileView::_SetEditMode((__int64)this - 32, 0, 1, 4);
  }
}
