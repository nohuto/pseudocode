/*
 * XREFs of ?IsUpdateInProgress@CTileItem@@UEAA_NXZ @ 0x180154D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTileItem::IsUpdateInProgress(CTileItem *this)
{
  return *((_BYTE *)this + 365);
}
