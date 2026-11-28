/*
 * XREFs of ?GetMostRecentAppSpaceArrivalTime@CTileItem@@UEAA?AU_FILETIME@@XZ @ 0x180154CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall CTileItem::GetMostRecentAppSpaceArrivalTime(CTileItem *this, _QWORD *a2)
{
  *a2 = *((_QWORD *)this + 43);
  return (struct _FILETIME)a2;
}
