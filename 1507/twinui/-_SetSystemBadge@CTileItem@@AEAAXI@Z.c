/*
 * XREFs of ?_SetSystemBadge@CTileItem@@AEAAXI@Z @ 0x180333CA4
 * Callers:
 *     ?_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180333B8C (-_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     ?SetBadgeNotificationID@CTileItem@@UEAAJI@Z @ 0x180332650 (-SetBadgeNotificationID@CTileItem@@UEAAJI@Z.c)
 *     ?SetBadgeType@CTileItem@@UEAAJW4TILE_BADGE_TYPE@@@Z @ 0x180332670 (-SetBadgeType@CTileItem@@UEAAJW4TILE_BADGE_TYPE@@@Z.c)
 *     ?SetBadgeValue@CTileItem@@UEAAJI@Z @ 0x180332690 (-SetBadgeValue@CTileItem@@UEAAJI@Z.c)
 */

void __fastcall CTileItem::_SetSystemBadge(CTileItem *this, int a2)
{
  CTileItem::SetBadgeType((__int64)this, 3);
  CTileItem::SetBadgeValue(this, a2);
  CTileItem::SetBadgeNotificationID(this, -1);
  *(_QWORD *)((char *)this + 156) = _pfnDefaultDliFailureHook2;
  *((_DWORD *)this + 28) |= 0x101u;
  *(_WORD *)((char *)this + 361) = 257;
}
