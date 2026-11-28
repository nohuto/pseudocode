/*
 * XREFs of ?GetAppSpaceExpiryTime@CTileRenderingData@@UEAAJPEAU_FILETIME@@@Z @ 0x180154F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetAppSpaceExpiryTime(CTileRenderingData *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 148);
  return 0LL;
}
