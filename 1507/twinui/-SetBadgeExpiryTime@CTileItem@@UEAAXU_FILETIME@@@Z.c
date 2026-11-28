/*
 * XREFs of ?SetBadgeExpiryTime@CTileItem@@UEAAXU_FILETIME@@@Z @ 0x180154DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetBadgeExpiryTime(CTileItem *this, struct _FILETIME a2)
{
  *(struct _FILETIME *)((char *)this + 156) = a2;
}
