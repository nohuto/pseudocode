/*
 * XREFs of ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180492040
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsClassOf@VSharableItemTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180491EFC (--$IsClassOf@VSharableItemTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ @ 0x180492000 (-Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ.c)
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x180513DF4 (-DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

void __fastcall CSharableItemSelectorFlyout::OnListenedEvent(
        CSharableItemSelectorFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  __int64 (__fastcall *v5)(char *); // [rsp+40h] [rbp+18h] BYREF

  v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v5) && IsClassOf<SharableItemTile>((__int64)*a3) )
  {
    CSharableItemSelectorFlyout::Dismiss((CSharableItemSelectorFlyout *)((char *)this - 16));
    if ( (int)DUI_GetElementIndex(*a3, (unsigned int *)&v5) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), (unsigned int)v5);
    *((_BYTE *)a3 + 16) = 1;
  }
}
