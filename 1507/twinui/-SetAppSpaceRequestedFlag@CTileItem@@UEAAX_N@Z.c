/*
 * XREFs of ?SetAppSpaceRequestedFlag@CTileItem@@UEAAX_N@Z @ 0x180154DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetAppSpaceRequestedFlag(CTileItem *this, char a2)
{
  *((_BYTE *)this + 360) = a2;
}
