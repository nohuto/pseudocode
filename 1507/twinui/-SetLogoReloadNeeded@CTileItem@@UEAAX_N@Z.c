/*
 * XREFs of ?SetLogoReloadNeeded@CTileItem@@UEAAX_N@Z @ 0x180154E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetLogoReloadNeeded(CTileItem *this, char a2)
{
  *((_BYTE *)this + 368) = a2;
}
