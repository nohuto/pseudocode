/*
 * XREFs of ?SetRawDefaultAppSpaceFlag@CTileItem@@UEAAXXZ @ 0x180154EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetRawDefaultAppSpaceFlag(CTileItem *this)
{
  *((_DWORD *)this + 28) &= 0xFFFFFF87;
}
