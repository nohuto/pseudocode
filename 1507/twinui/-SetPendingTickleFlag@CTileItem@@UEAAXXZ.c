/*
 * XREFs of ?SetPendingTickleFlag@CTileItem@@UEAAXXZ @ 0x180154EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetPendingTickleFlag(CTileItem *this)
{
  *((_DWORD *)this + 28) |= 0x80u;
}
