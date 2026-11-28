/*
 * XREFs of ?EnableNotifications@CTileItem@@UEAAXXZ @ 0x180154BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::EnableNotifications(CTileItem *this)
{
  *((_DWORD *)this + 28) &= 0xFFFFFEFE;
}
