/*
 * XREFs of ?SetMostRecentAppSpaceArrivalTime@CTileItem@@UEAAXU_FILETIME@@@Z @ 0x180154E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetMostRecentAppSpaceArrivalTime(struct _FILETIME *this, struct _FILETIME a2)
{
  this[43] = a2;
}
