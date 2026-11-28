/*
 * XREFs of ?IsLogoBitmapLoaded@CTileItem@@UEAA_NXZ @ 0x180332320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileItem::IsLogoBitmapLoaded(CTileItem *this)
{
  return *((_QWORD *)this + 21) != 0LL;
}
