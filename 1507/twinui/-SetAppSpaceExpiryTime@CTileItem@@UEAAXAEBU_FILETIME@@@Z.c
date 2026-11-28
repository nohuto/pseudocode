/*
 * XREFs of ?SetAppSpaceExpiryTime@CTileItem@@UEAAXAEBU_FILETIME@@@Z @ 0x180154D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetAppSpaceExpiryTime(CTileItem *this, const struct _FILETIME *a2)
{
  *(struct _FILETIME *)((char *)this + 148) = *a2;
}
