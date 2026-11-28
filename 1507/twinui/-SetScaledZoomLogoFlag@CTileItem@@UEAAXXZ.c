/*
 * XREFs of ?SetScaledZoomLogoFlag@CTileItem@@UEAAXXZ @ 0x180154EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetScaledZoomLogoFlag(CTileItem *this)
{
  *((_DWORD *)this + 28) |= 0x20000u;
}
