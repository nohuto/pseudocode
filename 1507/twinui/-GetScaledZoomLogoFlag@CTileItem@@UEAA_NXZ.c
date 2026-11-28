/*
 * XREFs of ?GetScaledZoomLogoFlag@CTileItem@@UEAA_NXZ @ 0x180332150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetScaledZoomLogoFlag(CTileItem *this)
{
  return (*((_DWORD *)this + 28) >> 17) & 1;
}
