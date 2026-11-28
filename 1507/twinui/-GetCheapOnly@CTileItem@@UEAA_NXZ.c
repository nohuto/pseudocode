/*
 * XREFs of ?GetCheapOnly@CTileItem@@UEAA_NXZ @ 0x1803319A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetCheapOnly(CTileItem *this)
{
  return HIWORD(*((_DWORD *)this + 28)) & 1;
}
