/*
 * XREFs of ?SetLogoBitmapLoadFailed@CTileItem@@UEAAX_N@Z @ 0x180154E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetLogoBitmapLoadFailed(CTileItem *this, char a2)
{
  *((_BYTE *)this + 145) = a2;
}
