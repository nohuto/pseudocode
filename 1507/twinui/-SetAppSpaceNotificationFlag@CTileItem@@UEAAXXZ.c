/*
 * XREFs of ?SetAppSpaceNotificationFlag@CTileItem@@UEAAXXZ @ 0x180154DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetAppSpaceNotificationFlag(CTileItem *this)
{
  *((_DWORD *)this + 28) &= 0xFFFFFF87;
  *((_DWORD *)this + 28) |= 8u;
}
