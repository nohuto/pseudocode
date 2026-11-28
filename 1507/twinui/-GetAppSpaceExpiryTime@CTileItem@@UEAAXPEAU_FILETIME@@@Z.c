/*
 * XREFs of ?GetAppSpaceExpiryTime@CTileItem@@UEAAXPEAU_FILETIME@@@Z @ 0x180154BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::GetAppSpaceExpiryTime(CTileItem *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 148);
}
