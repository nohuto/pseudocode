/*
 * XREFs of ?_ScheduleAnimations@CTileView@@AEAAJ_N@Z @ 0x1802D9430
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802D6704 (-_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x1801BCAAC (-ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?_DeleteEmptyGroups@CTileView@@AEAAXXZ @ 0x1802D3F58 (-_DeleteEmptyGroups@CTileView@@AEAAXXZ.c)
 */

__int64 __fastcall CTileView::_ScheduleAnimations(CTileView *this, char a2)
{
  int v4; // ebx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 28) + 40LL))(*((_QWORD *)this + 28), &v6);
  if ( v4 >= 0 && v6 )
    CSubView::ScheduleDuiLayout(*((DirectUI::Element **)this + 2 * *((int *)this + 254) + 40), 4);
  if ( a2 )
    CTileView::_DeleteEmptyGroups(this);
  return (unsigned int)v4;
}
