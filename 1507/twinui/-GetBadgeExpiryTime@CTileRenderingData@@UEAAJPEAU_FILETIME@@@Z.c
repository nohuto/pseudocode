/*
 * XREFs of ?GetBadgeExpiryTime@CTileRenderingData@@UEAAJPEAU_FILETIME@@@Z @ 0x180154F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetBadgeExpiryTime(CTileRenderingData *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 156);
  return 0LL;
}
