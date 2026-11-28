/*
 * XREFs of ?_HandleZoomStateChange@CTileView@@AEAAX_N@Z @ 0x18011C06C
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 *     ?_UpdateForZoomStateChange@CTileView@@AEAAXXZ @ 0x1802DA984 (-_UpdateForZoomStateChange@CTileView@@AEAAXXZ.c)
 * Callees:
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 */

void __fastcall CTileView::_HandleZoomStateChange(CTileView *this, char a2, __int64 a3)
{
  DirectUI::Element *v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]
  char v8; // [rsp+40h] [rbp-18h]

  if ( *((_BYTE *)this + 1365) != a2 )
  {
    LOBYTE(a3) = a2;
    CTileView::_LockModelFromPreventableChanges((__int64)this, 8u, a3);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 44);
    *((_BYTE *)this + 1365) = a2;
    if ( v5 )
    {
      v7 = ZoomModeEventType;
      v8 = a2;
      DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v6, 1, 0);
    }
    *((_BYTE *)this + 1109) = *((_BYTE *)this + 1365);
    CViewSwitchButtonManager::_AdjustButtonVisibility((CTileView *)((char *)this + 1024), 0);
  }
}
