/*
 * XREFs of ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC
 * Callers:
 *     ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8 (-_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z.c)
 *     ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0 (-_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z.c)
 *     ?_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z @ 0x1802E499C (-_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z.c)
 * Callees:
 *     ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754 (-_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z.c)
 *     ?_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ @ 0x1801BCB10 (-_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z @ 0x1802E36A4 (-_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CCommandBar::Hide(CCommandBar *this)
{
  CCommandBar *v2; // rcx

  *((_BYTE *)this + 212) = 0;
  *((_BYTE *)this + 329) = 0;
  if ( (unsigned __int8)CCommandBar::_IsVerticalAnimationRunning(this) )
    CCommandBar::_ForceCompleteInProgressVerticalAnimation(v2, 0);
  CCommandBar::_PostShowHideEvent(this, 0);
  return 0LL;
}
