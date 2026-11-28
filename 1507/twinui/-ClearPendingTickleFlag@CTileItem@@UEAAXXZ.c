/*
 * XREFs of ?ClearPendingTickleFlag@CTileItem@@UEAAXXZ @ 0x180154BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::ClearPendingTickleFlag(CTileItem *this)
{
  *((_DWORD *)this + 28) &= ~0x80u;
}
