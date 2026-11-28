/*
 * XREFs of ?GetBadgeExpiryTime@CTileItem@@UEAAXPEAU_FILETIME@@@Z @ 0x180154C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::GetBadgeExpiryTime(CTileItem *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 156);
}
