/*
 * XREFs of ?_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802D6704
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ @ 0x1802CF7AC (-NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ.c)
 *     ?_DeleteEmptyGroups@CTileView@@AEAAXXZ @ 0x1802D3F58 (-_DeleteEmptyGroups@CTileView@@AEAAXXZ.c)
 *     ?_ScheduleAnimations@CTileView@@AEAAJ_N@Z @ 0x1802D9430 (-_ScheduleAnimations@CTileView@@AEAAJ_N@Z.c)
 */

void __fastcall CTileView::_OnAnimationComplete(
        DirectUI::Element **this,
        struct DirectUI::TriggeredAnimationCompleteEvent *a2)
{
  __int64 v3; // rax
  DirectUI::Element *v4; // rax
  char v5; // [rsp+40h] [rbp+8h] BYREF
  char v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(DirectUI::Element *, _QWORD, char *, char *))(*(_QWORD *)this[28] + 56LL))(
         this[28],
         *((unsigned int *)a2 + 9),
         &v5,
         &v6) >= 0 )
  {
    while ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[28] + 32LL))(this[28]) )
      CTileView::_ScheduleAnimations((CTileView *)this, 0);
    if ( v5 )
    {
      CTileView::_DeleteEmptyGroups((CTileView *)this);
      if ( DirectUI::Element::GetKeyWithin(this[2 * *((int *)this + 254) + 40])
        && !DirectUI::Element::GetKeyWithin(this[46]) )
      {
        v3 = (*((__int64 (__fastcall **)(char *))this[4] + 6))((char *)this + 32);
        if ( !v3 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 272LL))(v3) )
          (*((void (__fastcall **)(char *))this[2] + 11))((char *)this + 16);
      }
    }
    (*((void (__fastcall **)(char *))this[1] + 55))((char *)this + 8);
  }
  if ( *((_BYTE *)this + 1347) && v6 )
  {
    *((_BYTE *)this + 1347) = 0;
    if ( *((_BYTE *)this + 1346) )
    {
      v4 = this[1];
      *((_BYTE *)this + 1346) = 0;
      (*((void (__fastcall **)(char *))v4 + 49))((char *)this + 8);
    }
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[30] + 56LL))(this[30]);
  }
  CTileView::NotifyPendingAsyncContentLoaded((CTileView *)this);
}
