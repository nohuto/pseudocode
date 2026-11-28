/*
 * XREFs of ?DisableNotifications@CTileItem@@UEAAXXZ @ 0x180154BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::DisableNotifications(CTileItem *this)
{
  *((_DWORD *)this + 28) |= 0x101u;
}
