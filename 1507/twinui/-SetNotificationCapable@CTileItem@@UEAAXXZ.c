/*
 * XREFs of ?SetNotificationCapable@CTileItem@@UEAAXXZ @ 0x180154E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetNotificationCapable(CTileItem *this)
{
  *((_DWORD *)this + 28) |= 0x200u;
}
